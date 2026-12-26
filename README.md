# FilzaJailed27

FilzaJailed27 is a Filza 5.0.1 build with the jailed iOS 27 runtime support and sandbox/file-operation fixes from this repository.

## Current release

| Device | iOS version | Build | Status |
|---|---:|---:|---|
| iPhone 16 (`iPhone17,3`) | iOS 27.0.1 | `24A446` | Verified on-device |

Download the current IPA from the repository’s [Releases](https://github.com/NightVibes33/FilzaJailed27/releases) page:

- `FilzaJailed27-iPhone16-iOS27.0.1.ipa`

The IPA is unsigned and is intended to be installed with SideStore or another compatible sideloading signer.

## Verified file workflow

On an iPhone 16 running iOS 27.0.1, the released build has been confirmed to:

1. Apply/create a text file.
2. Open and edit the text file.
3. Save the edited contents.
4. Delete the text file from Filza.

That confirms the core text-file editing and deletion workflow on the iPhone 16 / iOS 27.0.1 target.

## Supported targets

The project includes support for iOS 17.0–26.0.1, with the documented exclusions from the original build, and iOS 27.0–27.2.1 across the supported A13–A20 Pro device profiles. The iPhone 16 profile in this repository is specifically:

- Machine: `iPhone17,3`
- Device: iPhone 16
- iOS build: `24A446` (iOS 27.0.1)

## Credits

- Thanks to [Duy Tran](https://github.com/khanhduytran0) for the sandbox hook token
- Thanks to [wh1te4ever](https://github.com/wh1te4ever/) for the [darksword-kexploit-fun](https://github.com/wh1te4ever/darksword-kexploit-fun) offset/XPF details
- Thanks to [opa334](https://github.com/opa334/) for XPF/krw
- Thanks to [CrazyMind90](https://github.com/crazymind90/) for the sandbox-token approach
- Thanks to [roootdev](https://github.com/rooootdev) for sandbox elevation in [lara](https://github.com/rooootdev/lara)
- Thanks to [0xjohnny](https://x.com/0xjohnny), [@ecc521](https://x.com/ecc521), and the Terminus team for the iOS 27 ANE kernel read/write support

## License

FilzaJailed27 is licensed under the GNU General Public License v3.0; see [LICENSE](LICENSE).

Bundled third-party code keeps its own license: XPF and ChOma (`XPF/`), libgrabkernel2 and partial (`terminus/third_party/`, MIT), and Terminus (`terminus/`, GPL-3.0).
