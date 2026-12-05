#!/usr/bin/env bash
set -euo pipefail

# Report an installation error.
fail() {
    printf 'install.sh: %s\n' "$*" >&2
    exit 1
}

prefix=${WINEPREFIX:-$HOME/.wine}
yes=0
while (( $# )); do
    case "$1" in
        --prefix)
            (( $# >= 2 )) || fail '--prefix requires a directory'
            prefix=$2
            shift 2
            ;;
        --yes) yes=1; shift ;;
        -h|--help)
            printf 'Usage: bash install.sh [--prefix DIRECTORY] [--yes]\n'
            printf 'The prefix defaults to WINEPREFIX or ~/.wine. --yes skips confirmation.\n'
            exit 0
            ;;
        *) fail "unknown argument: $1" ;;
    esac
done

prefix=$(realpath -e -- "$prefix") || fail 'initialize the selected Wine prefix first'
windows="$prefix/drive_c/windows"
[[ -f "$prefix/system.reg" && -f "$windows/system32/kernel32.dll" &&
   -f "$windows/syswow64/kernel32.dll" ]] || fail "expected an initialized Wine WoW64 prefix at $prefix"
source_dir=$(dirname -- "$(realpath -- "${BASH_SOURCE[0]}")")
wine_bundle="$source_dir/wine"
[[ -s "$wine_bundle/modules.list" && -f "$wine_bundle/x86_64-unix/opendx-unix.so" ]] ||
    fail 'extract the complete OpenDX Wine ZIP before installing'

printf 'Wine prefix: %s\n' "$prefix"
printf 'OpenDX will replace DLLs in drive_c/windows/system32 and syswow64, with backups.\n'
if (( ! yes )); then
    [[ -t 0 ]] || fail 'pass --yes to confirm a non-interactive installation'
    read -r -p 'Install OpenDX into this prefix? [y/N] ' answer
    if [[ ${answer,,} != y && ${answer,,} != yes ]]; then
        printf 'Installation cancelled.\n'
        exit 0
    fi
fi

# Serialize installers targeting the same prefix.
exec 9>"$prefix/.opendx-install.lock"
flock -x 9
destination="$prefix/opendx"
[[ ! -e "$destination" && ! -L "$destination" ]] || fail "OpenDX already has an installation at $destination"
stage=$(mktemp -d -- "$prefix/.opendx-install.XXXXXXXX")
changed=()

# Restore the prefix DLLs if the installer stops before publishing its backups.
cleanup() {
    if [[ ! -d "$stage" ]]; then return; fi
    local dll
    for dll in "${changed[@]}"; do
        if [[ -e "$stage/backup/$dll" || -L "$stage/backup/$dll" ]]; then
            mv -Tf -- "$stage/backup/$dll" "$windows/$dll" || return
        else
            rm -f -- "$windows/$dll" || return
        fi
    done
    rm -rf -- "$stage"
}
trap cleanup EXIT
trap 'exit 130' INT
trap 'exit 143' TERM

# Keep only the builtin bridge DLLs on WINEDLLPATH. The other DLLs load from Windows.
install -m 755 "$source_dir/odx-wine.sh" "$stage/"
install -m 644 "$source_dir/README.md" "$source_dir/LICENSE" "$source_dir/COMMIT.txt" "$stage/"
mkdir -p "$stage/wine"
install -m 644 "$wine_bundle/modules.list" "$stage/wine/"
cp -R -- "$wine_bundle/x86_64-unix" "$stage/wine/"
for pair in x86_64:system32 i386:syswow64; do
    arch=${pair%:*}
    dir=${pair#*:}
    mkdir -p "$stage/backup/$dir" "$stage/new/$dir" "$stage/wine/$arch-windows"
    install -m 644 "$wine_bundle/$arch-windows/opendx-unix.dll" "$stage/wine/$arch-windows/"
    while IFS= read -r module; do
        [[ $module =~ ^[a-z0-9_-]+\.dll$ ]] || fail "invalid module name: $module"
        dll="$dir/$module"
        install -m 644 "$wine_bundle/$arch-windows/$module" "$stage/new/$dll"
        # Preserve existing files and links before replacing them.
        if [[ -e "$windows/$dll" || -L "$windows/$dll" ]]; then
            [[ -f "$windows/$dll" || -L "$windows/$dll" ]] || fail "expected a DLL file: $windows/$dll"
            cp -a -- "$windows/$dll" "$stage/backup/$dll"
        fi
    done < "$stage/wine/modules.list"
done

for dll in "$stage/new/"{system32,syswow64}/*.dll; do
    dll=${dll#"$stage/new/"}
    changed+=("$dll")
    mv -Tf -- "$stage/new/$dll" "$windows/$dll"
done
rmdir "$stage/new/"{system32,syswow64} "$stage/new"
mv -T -- "$stage" "$destination"
printf 'Installed OpenDX. Original DLLs are in %s/backup.\nRun: %q /path/to/program.exe\n' \
    "$destination" "$destination/odx-wine.sh"
