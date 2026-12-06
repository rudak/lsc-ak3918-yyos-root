# Reversed sources (curated)

Decompiled excerpts of the LSC AK3918 / YYOS firmware, published for **interoperability
and security research on devices you own**. These are *derived* artefacts, not the
vendor's sources.

## Provenance

- Target: `/appfs/bin/yy_cam` (ARM926EJ-S, ARMv5TE, EABI, **non-PIE**, stripped),
  pristine md5 `c77fdbe0da967f1f834c40a9ca0a2de9`, TuyaOS/YYOS 6.3.0.
- Tool: Ghidra headless; function names come from our own annotation pass
  (`RenameFromLog.java`), so `FUN_…` leftovers are unnamed.
- Address convention (non-PIE): `.text`/`.rodata` `file_offset = vaddr − 0x10000`,
  `.data` `vaddr − 0x20000`. **All offsets are build-specific** — re-derive by
  byte-search against your own binary, never trust the literals blindly.

## Layout

| Path | Contents |
|---|---|
| `yy_cam/onvif_ptz.c` | ONVIF PTZ: SOAP parse/build, node description, `ContinuousMove`/`PTZ_Stop`, ranges |
| `yy_cam/onvif_server.c` | ONVIF HTTP transport, WS-Discovery, UsernameToken auth, request dispatch |
| `yy_cam/ptz_motor.c` | PTZ core: move flags, motor thread, `/dev/tymotor` ioctl path, home |
| `yy_cam/rtsp.c` | RTSP server/manager: port config, handlers, SDP, transport |
| `yy_cam/tuya_dp.c` | Tuya LAN DP handlers (PTZ, ONVIF switch, indicator) |
| `yy_cam/SYMBOLS.txt` | Full function map: `name \| addr \| size \| callers` (10 451 funcs) |
| `libs/` | Decompiled `librtsp_server.so`, `libapp_ats.so`, `libplat_osal.so` (+ symbol maps) |
| `drivers/` | Kernel modules: exported/imported symbols only (`.nm`). Raw `strings` dumps are intentionally omitted (vendor build paths + noise); see `../docs/DRIVER-IOCTLS.md`. |
| `ghidra_scripts/` | Ghidra scripts used to locate/dump/annotate (Find*/Dump*/Export/Rename) |

## Why only a curated subset

The full Ghidra dump is ~11 MB / 396 k lines of raw C for `yy_cam` alone. This folder
keeps the security-/PTZ-/networking-relevant functions readable while pointing the
reader at `../docs/` for the narrative findings (`FINDINGS.md`, `ONVIF-PTZ.md`,
`REVERSE-ENGINEERING.md`, `DRIVER-IOCTLS.md`, `SECURITY-NOTES.md`).

## Legal

The original code is proprietary (Anyka / Tuya / OEM). It is reproduced here in
decompiled form solely to document interoperability (ONVIF/RTSP/PTZ) and
vulnerabilities of hardware the author owns. No firmware binaries are redistributed.
Use at your own risk; no warranty.
