#!/usr/bin/env bash
set -euo pipefail

# Reports an error before starting or while arranging the sample windows.
fail() {
    printf 'compare.sh: %s\n' "$*" >&2
    exit 1
}

# Prints the supported sizes and build overrides.
usage() {
    cat <<'HELP'
Usage: ./compare.sh [640x480|1280x720] [--no-build]

Builds the Direct3D 9 sample for OpenDX and Wine (DXVK), then opens both
windows side by side in a nested Sway compositor on the Wayland desktop.
Set DXVK_DLL to the path of DXVK's x64/d3d9.dll.
The windows share the GPU. Use tests/basic_window/benchmark_d3d9.py for measured comparisons.

Overrides: OPENDX_BUILD_DIR, OPENDX_WINE_BUILD_DIR, MINGW_CXX, MINGW_CC,
           WINE, WINEPREFIX, DXVK_DLL
HELP
}

size=640x480
build=true
for argument in "$@"; do
    case "$argument" in
        640x480|1280x720) size=$argument ;;
        --no-build) build=false ;;
        -h|--help) usage; exit 0 ;;
        *) fail "Unknown argument: $argument" ;;
    esac
done

repo=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)
native_dir=${OPENDX_BUILD_DIR:-"$repo/build"}
windows_dir=${OPENDX_WINE_BUILD_DIR:-"$repo/build/compare-wine"}
wine=${WINE:-wine}
prefix=${WINEPREFIX:-"$repo/build/compare-wine-prefix"}
[[ -n "${WAYLAND_DISPLAY:-}" ]] || fail 'An active Wayland desktop is required.'
[[ -f "${DXVK_DLL:-}" ]] || fail 'Set DXVK_DLL to the path of DXVK x64/d3d9.dll.'
for tool in sway swaymsg python3 "$wine"; do
    command -v "$tool" >/dev/null || fail "Missing command: $tool"
done

if [[ "$build" == true ]]; then
    mingw_cxx=${MINGW_CXX:-x86_64-w64-mingw32-g++}
    mingw_cc=${MINGW_CC:-${mingw_cxx/g++/gcc}}
    for tool in cmake "$mingw_cxx" "$mingw_cc"; do
        command -v "$tool" >/dev/null || fail "Missing build command: $tool"
    done
    cmake -S "$repo" -B "$native_dir" -DCMAKE_BUILD_TYPE=RelWithDebInfo
    cmake --build "$native_dir" --target sample
    cmake -S "$repo" -B "$windows_dir" -DCMAKE_SYSTEM_NAME=Windows \
        -DCMAKE_BUILD_TYPE=RelWithDebInfo -DCMAKE_C_COMPILER="$mingw_cc" \
        -DCMAKE_CXX_COMPILER="$mingw_cxx" -DCMAKE_EXE_LINKER_FLAGS=-static
    cmake --build "$windows_dir" --target sample
fi
[[ -x "$native_dir/opendx/bin/sample" && -f "$windows_dir/sample.exe" ]] ||
    fail 'Sample builds are missing. Run again without --no-build.'

preview=$(mktemp -d "${XDG_RUNTIME_DIR:?}/opendx-compare.XXXXXX")
children=()

# Shuts down the clients and the nested compositor owned by this invocation.
cleanup() {
    if (( ${#children[@]} > 1 )); then
        kill "${children[@]:1}" 2>/dev/null || true
        wait "${children[@]:1}" 2>/dev/null || true
    fi
    if (( ${#children[@]} )); then
        kill "${children[0]}" 2>/dev/null || true
        wait "${children[0]}" 2>/dev/null || true
    fi
    rm -r -- "$preview"
}
trap cleanup EXIT
trap 'exit 130' INT
trap 'exit 143' TERM

cp -- "$windows_dir/sample.exe" "$preview/sample.exe"
cp -- "$DXVK_DLL" "$preview/d3d9.dll"
width=${size%x*}
height=${size#*x}
canvas_width=$((2 * width + 128))
canvas_height=$((height + 126))
cat > "$preview/ready" <<'READY'
#!/bin/sh
printf '%s\n%s\n' "$WAYLAND_DISPLAY" "$SWAYSOCK" > "$OPENDX_PREVIEW_DIR/session.tmp"
mv "$OPENDX_PREVIEW_DIR/session.tmp" "$OPENDX_PREVIEW_DIR/session"
READY
chmod +x "$preview/ready"
cat > "$preview/sway.conf" <<CONFIG
xwayland disable
output * mode ${canvas_width}x${canvas_height}
output * bg #20212b solid_color
for_window [title="^OpenDX Direct3D 9 Sample"] floating enable, border none
for_window [title="^OpenDX Direct3D 9 Sample .OpenDX"] border normal 2
exec "$preview/ready"
CONFIG

env -u DISPLAY -u SWAYSOCK WLR_BACKENDS=wayland OPENDX_PREVIEW_DIR="$preview" \
    sway --config "$preview/sway.conf" > "$preview/sway.log" 2>&1 &
children+=("$!")
for ((attempt=0; attempt<100; ++attempt)); do
    [[ -f "$preview/session" ]] && break
    kill -0 "${children[0]}" 2>/dev/null || break
    sleep 0.1
done
if [[ ! -f "$preview/session" ]]; then
    cat "$preview/sway.log" >&2
    fail 'The nested Sway compositor did not start.'
fi
mapfile -t session < "$preview/session"
export WAYLAND_DISPLAY="${session[0]}" SWAYSOCK="${session[1]}"
unset DISPLAY OPENDX_SAMPLE_SCENE OPENDX_SAMPLE_BENCHMARK OPENDX_SAMPLE_GPU_DRAIN
export OPENDX_SAMPLE_SIZE="$size" vblank_mode=0

GDK_BACKEND=wayland GDK_SCALE=1 OPENDX_SAMPLE_LABEL=OpenDX \
    LD_LIBRARY_PATH="$native_dir/opendx/lib${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}" \
    "$native_dir/opendx/bin/sample" &
children+=("$!")
env -u LD_LIBRARY_PATH OPENDX_SAMPLE_LABEL='Wine (DXVK)' WINEPREFIX="$prefix" \
    WINEDEBUG=-all WINEDLLOVERRIDES='d3d9=n;winemenubuilder.exe=d;mscoree,mshtml=' \
    "$wine" "$preview/sample.exe" &
children+=("$!")

python3 - "$width" <<'PYTHON'
import json
import subprocess
import sys
import time


def sway(*arguments):
    """Sends a command to the nested compositor and returns its JSON response."""
    return json.loads(subprocess.check_output(["swaymsg", "-r", *arguments], text=True))


def windows(node):
    """Yields native Wayland toplevels from the IPC tree."""
    if node.get("shell") == "xdg_shell":
        yield node
    for child in node.get("nodes", []) + node.get("floating_nodes", []):
        yield from windows(child)


labels = ("OpenDX", "Wine (DXVK)")
for _ in range(240):
    found = {}
    for window in windows(sway("-t", "get_tree")):
        for label in labels:
            if (window.get("name") or "").startswith(f"OpenDX Direct3D 9 Sample [{label}]"):
                found[label] = window
    if all(label in found for label in labels):
        break
    time.sleep(0.25)
else:
    sys.exit("compare.sh: both native Wayland windows did not appear within 60 seconds")

left = 24
for label in labels:
    window = found[label]
    if not all(reply["success"] for reply in sway(f'[con_id={window["id"]}] move position {left} 24')):
        sys.exit(f"compare.sh: could not place the {label} window")
    left += max(window["rect"]["width"], int(sys.argv[1])) + 24

for _ in range(20):
    positioned = {window["id"]: window["rect"] for window in windows(sway("-t", "get_tree"))}
    if all(found[label]["id"] in positioned for label in labels):
        first, second = (positioned[found[label]["id"]] for label in labels)
        # Sway reports client coordinates below its server-side title bar.
        if first["x"] + first["width"] <= second["x"] and abs(first["y"] - second["y"]) <= 32:
            break
    time.sleep(0.1)
else:
    sys.exit(f"compare.sh: the compositor did not place the windows side by side: {positioned}")
PYTHON

printf 'OpenDX (left), Wine (DXVK) (right), both on Wayland\n'
wait -n "${children[@]}"
