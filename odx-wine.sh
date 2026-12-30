#!/usr/bin/env bash
set -euo pipefail

# Report launcher errors without changing the status of the Windows process.
fail() {
    printf 'odx-wine: %s\n' "$*" >&2
    exit 1
}

repo=$(dirname -- "$(realpath -- "${BASH_SOURCE[0]}")")
bundle=$(realpath -m -- "${ODX_WINE_BUILD_DIR:-$repo/build}/package-wine/wine")
wine=${ODX_WINE_EXECUTABLE:-wine}
use_default=0

# The default is a build-local prefix. Reusing ~/.wine is opt-in.
if [[ ${1:-} == --default-prefix ]]; then
    use_default=1
    shift
fi
if [[ ${1:-} == -- ]]; then
    shift
fi
if (( ! $# )) || [[ $1 == --help || $1 == -h ]]; then
    printf 'Usage: %s [--default-prefix] [--] executable.exe [args...]\n' "${0##*/}"
    printf 'Build with OPENDX_BUILD_WINE=ON. ODX_WINE_BUILD_DIR defaults to build/.\n'
    exit 0
fi

exe=$(realpath -e -- "$1") || fail "executable not found: $1"
shift
[[ -f "$exe" ]] || fail "expected a Windows executable: $exe"

# Detect the PE machine from its headers rather than from the file suffix.
arch=$(python3 - "$exe" <<'PY'
import struct
import sys

with open(sys.argv[1], "rb") as executable:
    dos = executable.read(64)
    if len(dos) != 64 or dos[:2] != b"MZ":
        sys.exit("expected an MZ executable")
    executable.seek(struct.unpack_from("<I", dos, 60)[0])
    header = executable.read(24)
    if len(header) != 24 or header[:4] != b"PE\0\0":
        sys.exit("expected a PE executable")
    machine = struct.unpack_from("<H", header, 4)[0]
    if struct.unpack_from("<H", header, 22)[0] & 0x2000:
        sys.exit("expected a PE executable, not a DLL")
    print({0x014c: "i386", 0x8664: "x86_64"}.get(machine, "unsupported"))
PY
) || fail "cannot launch $exe"
[[ $arch != unsupported ]] || fail "only x86 and x64 Windows executables are supported"
[[ -f "$bundle/modules.list" && -f "$bundle/x86_64-unix/opendx-unix.so" ]] ||
    fail "Wine bundle not built in $bundle"
command -v "$wine" >/dev/null || fail "Wine executable not found: $wine"

# Keep launcher-owned files out of every prefix's Windows directories.
unset WINEARCH WINEPREFIX WINEDLLPATH WINEDLLOVERRIDES WINEBUILDDIR WINEDATADIR
wine_binary=$(realpath -e -- "$(command -v "$wine")")
wine_inf="$(dirname -- "$(dirname -- "$wine_binary")")/share/wine/wine.inf"

# Read Wine's timestamp without asking it to open the prefix.
prefix_current() {
    [[ -f "$prefix/.update-timestamp" ]] || return 1
    local stamp
    stamp=$(tr -d '\r\n' < "$prefix/.update-timestamp")
    [[ $stamp == disable || ( -f "$wine_inf" && $stamp == "$(stat -c %Y -- "$wine_inf")" ) ]]
}

if (( use_default )); then
    prefix=$(realpath -e -- "${HOME:?}/.wine") || fail "the default Wine prefix does not exist"
    # A Wine version mismatch could trigger its automatic prefix upgrade.
    [[ -f "$prefix/system.reg" ]] && prefix_current ||
        fail "the default prefix needs initialization or a matching Wine runtime"
else
    prefix="$bundle/prefix"
    [[ ! -L "$prefix" ]] || fail "the build-local prefix is a symlink"
    if ! mkdir -m 700 -- "$prefix" 2>/dev/null; then
        [[ -d "$prefix" && -O "$prefix" ]] || fail "invalid build-local prefix: $prefix"
    fi
    # Bootstrap with Wine's own DLLs before WINEDLLPATH exposes the OpenDX bundle.
    (
        flock -x 9
        if ! prefix_current; then
            WINEPREFIX="$prefix" WINEDLLOVERRIDES='winemenubuilder.exe=d;mscoree,mshtml=' "$wine" wineboot --init
        fi
        # The Wine server can flush registry files after wineboot has returned.
        [[ -f "$prefix/drive_c/windows/system32/kernel32.dll" &&
            -f "$prefix/drive_c/windows/syswow64/kernel32.dll" ]] ||
            fail "the build-local prefix does not contain x64 and WoW64 system DLLs"
    ) 9>"$bundle/prefix.lock"
fi
export WINEPREFIX="$prefix"

# Stage executable and sibling data without changing the application's own DLLs.
stage=$(mktemp -d "$bundle/run.XXXXXXXX")
cleanup() {
    # Delete only the private stage and its links.
    find "$stage" -mindepth 1 -maxdepth 1 -type l -delete
    rmdir -- "$stage"
}
trap cleanup EXIT
shopt -s nullglob dotglob
names=()
overrides=('winemenubuilder.exe=d')
while IFS= read -r name; do
    [[ $name =~ ^[a-z0-9_-]+\.dll$ ]] || fail "invalid module manifest entry: $name"
    library="$bundle/$arch-windows/$name"
    [[ -f "$library" ]] || fail "missing Wine module: $library"
    names+=("${name,,}")
    ln -s -- "$library" "$stage/$name"
    if [[ $name == opendx-unix.dll ]]; then
        overrides+=("opendx-unix=b")
    else
        overrides+=("${name%.dll}=n")
    fi
done < "$bundle/modules.list"
for sibling in "${exe%/*}/"*; do
    name=${sibling##*/}
    # A bundled DirectX DLL takes priority over a same-named sibling.
    for replacement in "${names[@]}"; do
        if [[ ${name,,} == "$replacement" ]]; then
            continue 2
        fi
    done
    ln -s -- "$sibling" "$stage/$name"
done
[[ -L "$stage/${exe##*/}" ]] || fail "the executable name conflicts with the OpenDX bundle"

# WINEDLLPATH finds the Unix companion. Native PE DLLs resolve from the application directory.
export WINEDLLPATH="$bundle"
WINEDLLOVERRIDES=$(IFS=';'; printf '%s' "${overrides[*]}")
export WINEDLLOVERRIDES
"$wine" "$stage/${exe##*/}" "$@"
