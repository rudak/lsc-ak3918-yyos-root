# LSC / Anyka AK3918 "YYOS" (TuyaOS) — SD-card root

Root an Anyka **AK3918AV130** YYOS/TuyaOS camera with **only an SD card**.
No CH341A, no soldering, no case opening, no UART needed for the root itself.

You get: root telnet over LAN, a working static BusyBox (telnetd/nc/wget/httpd),
local **RTSP + ONVIF**, **PTZ over Tuya LAN *and* ONVIF** (the latter via a `yy_cam`
binary patch), a fix for the **16-char-password boot-loop**, and a
**kill-switch for all cloud/WAN** — enough to run the camera fully locally in an NVR
like Frigate with **no app and no cloud account**.

<img src="img/lsc-3225722.png" alt="LSC Smart Connect Smart Rotatable Camera 2K" width="420">

**Tested on:** LSC Smart Connect *Smart Rotatable Camera 2K* (dual-band WiFi) —
Action art. no. **LSC 3225722**. SoC Anyka AK3918AV130_B, YYOS = TuyaOS 6.3.0,
Linux 4.4.302 (ARM926EJ-S / ARMv5TEJ), BusyBox rootfs, SPI-NOR boot.
Other AK3918 YYOS cams very likely behave the same.

## What we got working — and under what conditions

Everything below was achieved on the unit above, driven **100 % locally** (no Tuya
app, no cloud account, WAN can be fully blocked). "Patched" items need a few byte
patches to `/appfs/bin/yy_cam` (see `docs/ONVIF-PTZ.md` / `tools/patch_all.py`); the
rest are stock.

| Capability | Status | How / conditions |
|---|---|---|
| Root shell | ✅ stock | SD-card `hack.sh` → `telnetd`, root over LAN (see Mechanism) |
| Boot-loop recovery | ✅ stock | Factory 16-char RTSP/ONVIF password overflows `yy_cam` → set it **≤ 15 chars** (`docs/BOOTLOOP-RECOVERY.md`) |
| RTSP | ✅ stock | `rtsp://<IP>:8554/stream0` H.264 ~2K + G711; `/stream1` sub-stream. Enable via DP 237 |
| ONVIF (device/media/profiles) | ✅ patched | Stock local-IP getter reads an empty station config → patch it to `yy_net_get_ip("wlan0")` so profiles/URIs resolve |
| ONVIF PTZ pan + tilt | ✅ patched | Stock handlers are stubs; rewritten to drive the motor. Fixes 2 vendor bugs (IP getter; `parse_PTZSpeed` read "x" twice → tilt was dead) — see [**Why ONVIF tilt is broken**](#why-onvif-tilt-doesnt-work-on-stock-firmware). Works in Frigate |
| PTZ over Tuya LAN | ✅ stock | DP 119 (dir "0"–"7") + DP 116 stop, no patch needed |
| Zoom | ❌ n/a | **No zoom motor** (fixed focus). ONVIF still advertises zoom spaces → inert buttons; optional patch to hide them |
| Stop the blinking status LED | ✅ stock | It blinks because there's no cloud. Disable DP 101 (`basic_indicator`) over Tuya LAN 3.5 (`tools/tuya-dp.py`); persists. LED = GPIO 56 |
| Clock / timestamp | ⚠️ workaround | No RTC battery + no NTP client in busybox → resets to **1970** each boot. Push time from a LAN host (`tools/cam_timesync.py`, cron) |
| Audio | ⚠️ partial | Mic → stream = G711/PCMU (listen OK; can't mux to MP4 → re-encode AAC in the NVR). Two-way talk is Tuya-P2P only |
| Cut cloud/WAN, keep LAN | ✅ stock | `tools/local_only.sh` (blackhole routes) |
| Fully-local NVR (Frigate) | ✅ | RTSP + ONVIF + PTZ, no app/cloud |

**Caveats / conditions to be honest about:**
- Tested on **one** unit (LSC 3225722, AK3918AV130_B, TuyaOS 6.3.0). Other builds
  behave similarly but **every binary address/offset is build-specific** — re-derive
  them by byte-search, don't trust the literals (`docs/REVERSE-ENGINEERING.md`).
- The binary patches target the pristine `yy_cam` md5 `c77fdbe0…`; the patched result
  is md5 `cb0d5b0e…`. Keep backups; a bad patch just means restoring the SD copy.
- `local_key`/`device_id` for Tuya-LAN DPs are extracted **offline** from the device
  (`docs/BOOTLOOP-RECOVERY.md` §4) — no cloud login required.
- Don't run the stock `yy_cam` with no network (it wipes the Tuya WiFi record); keep
  your own WiFi up via the harness.

## TL;DR

```
# 1. FAT32 SD card
# 2. copy the repo's sdcard/ files to the card root:
cp sdcard/yy_debug.ini sdcard/hack.sh sdcard/telnetd  /Volumes/SDCARD/
# 3. build a compatible static busybox (see busybox/) and drop it on the card:
cp busybox/out/busybox /Volumes/SDCARD/busybox
# 4. arm the telnet autostart:
touch /Volumes/SDCARD/yy_telnet_start
# 5. insert, power on, wait ~40s:
telnet <CAMERA_IP>        # login: root / root
```

## Mechanism

YYOS `init.sh` reads `/mnt/sdcard/yy_debug.ini` on every boot:

```
mode=debug
start_sh=/mnt/sdcard/hack.sh
```

`mode=debug` makes init run **your** `hack.sh` instead of the normal boot script.
`hack.sh`:
- bind-mounts a tmpfs `/etc/shadow` with a known root password (**root/root**),
- starts `busybox telnetd`,
- (optional) backs up all flash partitions to the SD,
- (optional) blocks all WAN egress (local-only mode),
- hands off to `/appfs/script/start.sh` so the camera still works normally.

Independently, `/appfs/script/start.sh` runs `/mnt/sdcard/telnetd` if
`/mnt/sdcard/yy_telnet_start` exists — so telnet comes up two ways.

## BusyBox (the one real gotcha)

Stock BusyBox has **no telnetd**. Prebuilt `busybox-armv5l`/`armv4l` binaries
**SIGILL** on ARM926EJ-S (they use Thumb-2 / OABI the core doesn't implement).

**Shortcut:** grab the prebuilt static binary from
[Releases](../../releases/tag/busybox-v1.36.1) (`busybox-1.36.1-ak3918-armv5te-static`,
sha256 `367d142bf8d25751e4d8c63442ee99779865a10e2073a28b28795510a3091290`) and skip to step 4.

Or build a **static EABI5, ARM-mode, ARMv5TE** binary yourself:

```
cd busybox
docker build -t bbx .
docker run --rm -v "$PWD/out:/out" bbx
file out/busybox        # ELF 32-bit ARM, EABI5, statically linked
# flags baked in: -march=armv5te -mtune=arm926ej-s -marm -mfloat-abi=soft + CONFIG_STATIC
```

FAT can't store the +x bit but YYOS mounts the card `0777`, so it runs as-is.

## After root

- **Shell:** `telnet <IP>` (root/root), or UART `root/root` @115200 8N1.
- **RTSP + ONVIF:** Tuya LAN **DP 237 = true** (`tools/enable_rtsp_onvif.py`), or set
  `/config/param.conf` `[rtsp] rtsp_on_off=1` + `[onvif] onvif_on_off=1` and restart `yy_cam`.
  - RTSP: `rtsp://<IP>:8554/stream0` (H264 + G711), `/stream1` = 2nd profile, no auth.
  - ONVIF: `http://<IP>:5000/onvif/device_service`, user `admin`, **empty** password.
- **PTZ (Tuya LAN):** **DP 119** (direction `"0"`–`"7"`) + **DP 116** (stop). `tools/ptz.py`.
- **PTZ (ONVIF):** a stub on stock fw, but can be made to **actually move** (pan +
  tilt, ContinuousMove 200 OK + motor) via binary patches to `yy_cam`
  (`tools/patch_all.py`) — see **`docs/ONVIF-PTZ.md`**. Needed for Frigate/ONVIF PTZ.
  No zoom motor (fixed focus). Inspect advertised PTZ spaces with `tools/onvif_zoomcheck.py`.
- **Clock:** the camera has no RTC battery and no NTP client in busybox → it resets to
  **1970** every boot. Push the time from a always-on LAN host over telnet with
  `tools/cam_timesync.py` (cron `*/10` + `@reboot`); it needs no deps on the camera.
- **Local-only (cut cloud/WAN, keep LAN):** `tools/local_only.sh`, or the block in
  `hack.sh` toggled by `/mnt/sdcard/yy_local_only`.

See `docs/FINDINGS.md` for the full Tuya DP map, ports, and internals, and
**`docs/REVERSE-ENGINEERING.md`** for the deep `yy_cam` dump (memory map, the RTSP
crash, ONVIF/PTZ internals, the motor ioctl + `/dev/tymotor` struct, the PTZ-node
layout, the Tuya net-config state machine and KV-DB format, and a symbol address
reference) — in case it helps someone one day.

**Camera stuck in a reboot loop** (after a failed pairing/OTA)? Usually the
RTSP/ONVIF password is **exactly 16 chars** (a `strcpy` overflow crashes `yy_cam`);
the fix is a **≤ 15-char password**. See `docs/BOOTLOOP-RECOVERY.md` for the root
cause, a stable shell *without* `yy_cam`, and offline `device_id`/`local_key` extraction.

## Why ONVIF **tilt** doesn't work on stock firmware

Pan working while **tilt stays dead** is the classic symptom. On stock `yy_cam` the
ONVIF PTZ path is broken at several levels; even after wiring the handlers up, one
vendor bug makes tilt *mathematically impossible*:

1. **Stub handlers.** `onvif_ContinuousMove` / `onvif_PTZ_Stop` only log
   (`todo : add continuous move code...`) and never reach the motor
   (`yy_ptz_set_move_onoff` → `ioctl(/dev/tymotor)`).
2. **Broken description.** `yy_onvif_manager_get_local_ip` reads an empty *station*
   config → "Invalid IPv4 Address" → the PTZ configuration is never attached to the
   profile, so clients grey out the whole PTZ pad.
3. **The tilt-killer: a copy-paste in `parse_PTZSpeed`.** The parser calls the XML
   attribute getter for the **`x`** attribute **twice** and stores it into *both*
   `velX` and `velY`. The `y` attribute is silently ignored, so `velY` always equals
   `velX` — **pan moves, tilt never does**.
4. **Velocity ranges left at `0.0`.** The PTZ node advertises `[0,0]` on the axes, so
   a `ContinuousMove` with any speed is rejected (`-27 "Invalid Postion"`); the `y`
   literal slot also points at the `"Zoom"` string instead of `"y"`.

The fix (`tools/patch_all.py`, detailed in `docs/ONVIF-PTZ.md`) rewrites the two
handlers to drive the motor, points the IP getter at `yy_net_get_ip("wlan0")`,
repoints the velocity attribute to `"y"` and fixes the `velY` load offset
(**group 4** — the actual tilt fix), sets the pan/tilt ranges to `[-1,+1]` via a code
cave (**group 5**), and maps `velX`/`velY` signs to the 8 Tuya directions
(**groups 6–7**). There is **no zoom motor** (fixed focus), so zoom stays cosmetic.

> Quick check of a deployed binary (see `docs/ONVIF-PTZ.md` for exact bytes): if
> `yy_cam` at file offset `0x2379b4` is **not** `6c 10 9f e5`, the `parse_PTZSpeed`
> fix (group 4) is missing → tilt-only moves will do nothing while pan still works.

## Revert / recovery

- Pull the SD card, or set `mode=normal` in `yy_debug.ini` → stock behavior returns.
- `hack.sh` dumps all MTD partitions to `/mnt/sdcard/flash_backup/` on boot — keep them.
- **Do NOT write `mtd0` (u-boot):** console is password-locked + secure-boot is present;
  with no SPI programmer a bad u-boot/kernel write is an unrecoverable brick.

## Disclaimer

For devices you own. Telnet here is root with weak/no auth — keep it on a trusted LAN,
never port-forward it. No warranty; you can brick hardware.
