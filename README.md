# FilzaJailed27
Filza Jailed 27, support iOS 17.0-26.0.1 (except 18.7.2-18.7.7, A12-A18 Pro) and iOS 27.0-27.2.1 (A13-A20 Pro). This repo open source the tweak inject into the Filza iPA (5.0.1)

Supported All iPhone 11 to iPhone Duo on iOS 27.0-27.2.1 (MTE device supported!), using Filza 5.0.1

# Credit
- Thanks to [Duy Tran](https://github.com/khanhduytran0) for the sandbox hook token
- Thanks to [wh1te4ever](https://github.com/wh1te4ever/) for the super details [darksword-kfun](https://github.com/wh1te4ever/darksword-kexploit-fun) with offset/XPF
- Thanks to [opa334](https://github.com/opa334/) for the XPF/krw
- Thanks to [CrazyMind90](https://github.com/crazymind90/) for idea how to get sbx token with krw only
- Thanks to [roootdev](https://github.com/rooootdev) for sandbox elevate in [lara](https://github.com/rooootdev/lara)
- Thanks to [0xjohnny](https://x.com/0xjohnny), [@ecc521](https://x.com/ecc521) and the Terminus team for the iOS 27 ANE kernel read/write (GPL-3.0, see `terminus/LICENSE.txt`)
- And me :D

# License
FilzaJailed27 is licensed under the GNU General Public License v3.0, see [LICENSE](LICENSE).
Bundled third-party code keeps its own license: XPF and ChOma (`XPF/`), libgrabkernel2 and partial (`terminus/third_party/`, MIT), Terminus (`terminus/`, GPL-3.0).

## iPhone 16 / iOS 27.0.1

Adds the exact runtime profile for `iPhone17,3` on build `24A446` (iOS 27.0.1), including the subtype-9 ANE read carrier and the H18 zero carrier used by the validated kernel-I/O path. This is an exact device/build profile; other devices and builds still require their own matching profile.
