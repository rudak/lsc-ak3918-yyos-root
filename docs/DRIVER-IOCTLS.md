# Driver ioctl reference (`.ko`) — Anyka AK3918 / YYOS

Static RE of the vendor kernel modules in `/appfs/drivers/`. All of them are built for
`vermagic=4.4.302-cip94 mod_unload ARMv5` and are **not stripped**, so symbol names are
available. The distro `objdump` cannot decode these ARM objects here — use
`arm-linux-gnueabi-objdump -d`. The 32-bit ioctl constants live in ARM literal pools and
show up as `.word 0x…` in the disassembly. Decode with
`_IO(dir,type,nr,size) = (dir<<30)|(size<<16)|(type<<8)|nr`.

Addresses below are **module-relative** (file offsets inside the `.ko`); re-derive on your
own build.

## `ty_driver` — PTZ motor (Tuya)
- `misc_register` device name **`tymotor`** → **`/dev/tymotor`**.
- ioctl handler `ty_motor_ioctl`, file ops `ty_motor_fops`.

| ioctl cmd | decode | action |
|---|---|---|
| `0x801c0c01` | `_IOR(0x0c,1,28)` | `get_ptz_state` |
| `0x401c0c02` | `_IOW(0x0c,2,28)` | `set_ptz_cmd` |
| `0x40100c03` | `_IOW(0x0c,3,16)` | `set_init_ptz_cmd` |
| `0x40280c04` | `_IOW(0x0c,4,40)` | `set_init_ptz_cmd_else` |
| `0x00000c00` | raw | init / reset motor GPIO |

- Exported helpers: `get_ptz_state`, `set_ptz_cmd`, `set_init_ptz_cmd`,
  `set_init_ptz_cmd_else`. Drives `motor_st1..4_gpio`; motor state kept at `+0x138`.
- This is the kernel side of the PTZ path that `yy_cam` reaches through its motor
  abstraction (the user-space PTZ chain is described in `REVERSE-ENGINEERING.md` §5).

## `ak_venc_adapter` — video encoder control
- Control node **`/dev/allegroIP`** plus per-channel nodes created with `device_create`.
- Handlers `venc_adaper_ioctl` (@`0x887c`) and `venc_chn_dev_ioctl` (@`0xc0ac`).
- ioctl **type `0x56`**, ~20 `_IOW/_IOR` (payload sizes 4..0x60); binds VENC registers
  (`init venc reg va/pa/len`).

## `ak_npu`
- `misc_register` device, handler `ak_npu_ioctl`, ioctl **type `0x4e`** (`_IOWR`, up to
  `0x1f8` bytes).

## Other modules (classified)
- **`ak_pwm_char`**: device-tree platform driver only (`init_module`/`cleanup_module` +
  `of_device_id` table). No userspace node, no ioctl — the PWM is configured via DT.
- **`ak_isp`**, **`sensor_sc1346`**: **V4L2** (`video_ioctl2` / subdev) → `/dev/videoX`.
- **`atbm6132c`**: Altobeam Apollo WiFi (softmac, full 802.11 stack) plus a BLE char
  device under `CONFIG_ATBM_BLE_CDEV`. Large attack surface; not audited here.
- Support, triaged only: `ak_venc_bridge`, `rmem_blk`, `ak_i2c`, `ak_rtc`, `ak_saradc`,
  `ak_efuse`, `ak_pcm`.
