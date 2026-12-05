# Security notes — YYOS / AK3918 (this fork)

Research notes from **static** reverse-engineering of the shipped firmware. They contain
**no exploit code and no keys**. If you turn any of this into a remotely-triggerable
proof, coordinate disclosure with the vendor and the upstream maintainer
(`alex-so-3`) before publishing weaponized detail.

## 1. RTSP pre-auth overflow in `do_command` (unpatched at time of writing)

- Component: `librtsp_server.so`, function **`do_command`** (real vaddr `0x11d78`;
  Ghidra image base `+0x10000` ⇒ `0x21d78`).
- Root cause: every parsed RTSP message copies the URL into a fixed **256-byte** field
  with no length check. Reconstructed:

  ```c
  memset(client->cUrl, 0, 0x100);                       /* cUrl @ client+0x188 */
  memcpy(client->cUrl, cmdstr + pos("rtsp:"),
         pos("RTSP/") - pos("rtsp:"));                  /* len = URL length, no clamp */
  *(client + 0x188 + len) = 0;                          /* NUL past the field if len>=0x100 */
  ```

  `client->cUrl` is at `client+0x188` (0x100 bytes) and is immediately followed by
  `client->cSourceToken` at `client+0x288` (0x80 bytes). The receive buffer is `0x800`,
  so an over-long `rtsp://…` URL overflows `cUrl`, clobbers the source token and adjacent
  client fields, and the terminator at `cUrl+len` lands arbitrarily far past the field.
- Why it matters: the copy runs **before** method dispatch and therefore before any
  authentication (`rtsp_digst` is only a wrapper; the real auth lives in `yy_cam`). A
  remote request with a long URL can corrupt the client structure / neighbouring state —
  potential unauthenticated remote crash or memory corruption on the RTSP service
  (**port 8554** on this unit). Not independently confirmed to reach RCE; treat as
  high severity pending vendor analysis.
- Hardening: clamp `len` to `sizeof(cUrl)-1`, and require both delimiters to exist and be
  in order before copying.

## 2. OTA package integrity is forgeable (design weakness)

- `yy_upgrade` validates OTA packages with a **self-computed MD5** over the header plus
  **AES using a symmetric key embedded in the binary**. There is no asymmetric/signature
  check and the same key ships in every unit, so anyone who extracts the key can build a
  package the device accepts. (The key is intentionally not reproduced here.)
- Package magic is `0x59594f53`. The partition-table parser and the no-backup upgrade
  routine are documented in the RE notes; partition `name` fields feed `sprintf` into
  fixed-size buffers (a candidate overflow if a field is not NUL-terminated).

## 3. `yy_cam` `system()` inventory (static review)

15 call sites, mostly static or locally-configured command strings:
- static: `route add -net 224.0.0.0 … eth0`, `cp /sbin/reboot /tmp`, and a leftover
  `abc123`.
- built on the stack from local config: `net_SetRoute`, `ds_reboot`,
  `ds_set_discoverymod`, `ds_update`, media init. No directly remote-sourced argument was
  found; worth revisiting if the backing config can be changed remotely (Tuya cloud /
  ONVIF).
- `onvif_FirmwareUpgradePost` decompiles to `system()` over a freshly zeroed buffer
  (a no-op as built; may reflect a decompiler omission) — verify on-target before
  treating it as a vector.

## 4. Already documented elsewhere
- The RTSP/ONVIF **16-char password** stack overflow that causes the watchdog reboot
  loop: see `FINDINGS.md` and `BOOTLOOP-RECOVERY.md`.

## 5. Not yet audited (roadmap)
- `atbm6132c` 802.11/BLE stack; the remaining shared libraries; ONVIF SOAP parsers;
  the boot chain (u-boot/kernel) and a rootfs CVE/config audit.
