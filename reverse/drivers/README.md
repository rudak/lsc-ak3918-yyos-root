# Kernel modules — symbol maps

`*.nm` are the defined/undefined symbol tables (`nm`-style) of the `yy_cam`-loadable
modules (`vermagic 4.4.302-cip94 mod_unload ARMv5`). They make it easy to find the
ioctl entry points and helper functions referenced from the PTZ / video / audio paths.

Raw `strings` dumps were deliberately **not** published: they are noisy, embed the
vendor's build-machine source paths, and add nothing over the symbol maps. For the meaningful strings and the ioctl contract, see
[`../../docs/DRIVER-IOCTLS.md`](../../docs/DRIVER-IOCTLS.md).

Notable modules: `ak_isp` / `sensor_sc1346` (ISP + sensor), `ak_venc_adapter` /
`ak_venc_bridge` (encoder), `ak_pcm` (audio), `ak_pwm_char` (PTZ PWM / IR-cut),
`atbm6132c` (WiFi/BLE), `ak_npu` (detection), `ak_efuse`, `ak_saradc`, `ak_rtc`,
`ak_i2c`, `rmem_blk`.
