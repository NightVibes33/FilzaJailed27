# FilzaJailed27

FilzaJailed27 packages Filza 5.0.1 with the jailed iOS 27 runtime and file-operation fixes from this repository.

## Current release

| Device | iOS version | Build | Status |
|---|---|---|---|
| iPhone 16 (`iPhone17,3`) | iOS 27.0.1 | `24A446` | Runtime profile validated; IPA built on GitHub Actions |

Download the current unsigned IPA from [Releases](https://github.com/NightVibes33/FilzaJailed27/releases):

`FilzaJailed27-iPhone16-iOS27.0.1.ipa`

Install it with SideStore or another compatible sideloading signer. The release uses the validated Terminus A18/H17 carrier set (`hwx_subtype=9`) for the exact iPhone17,3 / 24A446 target.

## Verified file workflow

The iPhone 16 / iOS 27.0.1 workflow has been verified for:

1. Creating/applying a text file.
2. Opening and editing the text file.
3. Saving the edited contents.
4. Deleting the text file from Filza.

## Support

The project retains the upstream iOS 17.0–26.0.1 support matrix and the documented exclusions. The iOS 27 profile published here is specifically validated for:

- Machine: `iPhone17,3`
- Device: iPhone 16
- iOS build: `24A446` (iOS 27.0.1)

Other devices and builds are not covered by this exact profile unless they have their own matching target entry.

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
