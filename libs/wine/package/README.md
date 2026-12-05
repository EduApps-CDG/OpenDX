# Install OpenDX for Wine

Download `opendx-wine-linux-x86_64.zip` from the [OpenDX releases](https://github.com/EduApps-CDG/OpenDX/releases).
The ZIP contains the compiled OpenDX DLLs for x86 and x86-64, their Linux
companion, and a launcher.

## Requirements

- x86-64 Linux with runtime libraries compatible with Ubuntu 26.04, including
  GTK 4, libdrm, and XCB with DRI3, Present and Shape.
- [Wine 11.0](https://gitlab.winehq.org/wine/wine/-/wikis/Download) with 64-bit
  WoW64 support and an initialized prefix. Install Wine separately.
- Bash, GNU command-line tools, and `flock` from util-linux.

## Install and run

```sh
unzip opendx-wine-linux-x86_64.zip
cd opendx-wine
bash install.sh
"${WINEPREFIX:-$HOME/.wine}/opendx/odx-wine.sh" /path/to/program.exe
```

Close applications running in the selected prefix before installing. The
installer shows the resolved prefix and asks you to confirm it. It uses
`WINEPREFIX` when set and `~/.wine` otherwise. The x86-64 DLLs go in
`drive_c/windows/system32` and the x86 DLLs go in `drive_c/windows/syswow64`.
Existing files are backed up under `opendx/backup` in the prefix.

Use the installed `odx-wine.sh` to run applications with OpenDX. It sets
the DLL overrides and locates the Unix companion for that launch. Set
`ODX_WINE_EXECUTABLE=/path/to/wine` to select a specific Wine binary.

## Automated installation

```sh
bash install.sh --prefix /path/to/initialized-prefix --yes
/path/to/initialized-prefix/opendx/odx-wine.sh /path/to/program.exe
```

`--prefix` takes precedence over `WINEPREFIX`. Use `--yes` to skip the prompt.

`COMMIT.txt` identifies the OpenDX revision. The vkd3d archive in the release
ZIP contains the source and licensing information for the bundled shader library.
