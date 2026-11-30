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

Builds and runs the same Direct3D 9 sample with OpenDX and Wine, then places
their FPS windows side by side on an X11 or XWayland desktop that allows
applications to position windows.
The windows share the GPU. Use tests/benchmark_xe.py for measured comparisons.

Overrides: OPENDX_BUILD_DIR, OPENDX_WINE_BUILD_DIR, MINGW_CXX, MINGW_CC,
           WINE, WINEPREFIX
HELP
}

# Lists the X11 IDs of sample windows with the requested runtime label.
list_windows() {
    LC_ALL=C xwininfo -root -tree | awk -v title="\"OpenDX Direct3D 9 Sample [$1]" '
        index($0, title) { print $1 }
    '
}

# Waits for a new, mapped sample window and prints its X11 ID.
wait_for_window() {
    local id details attempt
    for ((attempt = 0; attempt < 240; ++attempt)); do
        while read -r id; do
            if [[ -z "$id" || $'\n'$3$'\n' == *$'\n'"$id"$'\n'* ]]; then
                continue
            fi
            details=$(LC_ALL=C xwininfo -id "$id" 2>/dev/null) || continue
            if [[ "$details" == *'Map State: IsViewable'* ]]; then
                printf '%s\n' "$id"
                return
            fi
        done < <(list_windows "$1")
        kill -0 "$2" 2>/dev/null || fail "$1 exited before mapping its window."
        sleep 0.25
    done
    fail "$1 did not map a window within 60 seconds."
}

# Stops only the processes started by this invocation if startup is interrupted.
cleanup() {
    if [[ -n "$opendx_pid" ]]; then
        kill "$opendx_pid" 2>/dev/null || true
    fi
    if [[ -n "$wine_pid" ]]; then
        kill "$wine_pid" 2>/dev/null || true
    fi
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
[[ -n "${DISPLAY:-}" ]] || fail 'An X11 or XWayland DISPLAY is required.'
for tool in xwininfo python3 "$wine"; do
    command -v "$tool" >/dev/null || fail "Missing command: $tool"
done
LC_ALL=C xwininfo -root >/dev/null || fail "Cannot connect to DISPLAY=$DISPLAY."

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

opendx_pid=
wine_pid=
trap cleanup EXIT
trap 'exit 130' INT
trap 'exit 143' TERM
old_opendx=$(list_windows OpenDX)
old_wine=$(list_windows Wine)
unset OPENDX_SAMPLE_SCENE OPENDX_SAMPLE_BENCHMARK OPENDX_SAMPLE_GPU_DRAIN
export OPENDX_SAMPLE_SIZE="$size" vblank_mode=0

GDK_BACKEND=x11 GDK_SCALE=1 OPENDX_SAMPLE_LABEL=OpenDX \
    LD_LIBRARY_PATH="$native_dir/opendx/lib${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}" \
    "$native_dir/opendx/bin/sample" &
opendx_pid=$!
env -u WAYLAND_DISPLAY -u LD_LIBRARY_PATH OPENDX_SAMPLE_LABEL=Wine WINEPREFIX="$prefix" \
    WINEDEBUG=-all WINEDLLOVERRIDES='d3d9=b;winemenubuilder.exe=d' "$wine" "$windows_dir/sample.exe" &
wine_pid=$!
opendx_window=$(wait_for_window OpenDX "$opendx_pid" "$old_opendx")
wine_window=$(wait_for_window Wine "$wine_pid" "$old_wine")

LC_ALL=C python3 - "$opendx_window" "$wine_window" "$size" <<'PYTHON'
import ctypes as c
import re
import subprocess
import sys
import time


class ClientMessage(c.Structure):
    _fields_ = [
        ("type", c.c_int), ("serial", c.c_ulong), ("send_event", c.c_int),
        ("display", c.c_void_p), ("window", c.c_ulong), ("message_type", c.c_ulong),
        ("format", c.c_int), ("data", c.c_long * 5),
    ]


class Event(c.Union):
    _fields_ = [("client", ClientMessage), ("pad", c.c_long * 24)]


def geometry(window):
    """Returns the managed window's actual position and width."""
    output = subprocess.check_output(["xwininfo", "-id", window], text=True)
    return tuple(int(re.search(rf"{field}:\s+(-?\d+)", output)[1])
                 for field in ("Absolute upper-left X", "Absolute upper-left Y", "Width"))


x11 = c.CDLL("libX11.so.6")
x11.XOpenDisplay.argtypes = [c.c_char_p]
x11.XOpenDisplay.restype = c.c_void_p
x11.XDefaultScreen.argtypes = [c.c_void_p]
x11.XRootWindow.argtypes = [c.c_void_p, c.c_int]
x11.XRootWindow.restype = c.c_ulong
x11.XDisplayWidth.argtypes = [c.c_void_p, c.c_int]
x11.XDisplayHeight.argtypes = [c.c_void_p, c.c_int]
x11.XInternAtom.argtypes = [c.c_void_p, c.c_char_p, c.c_int]
x11.XInternAtom.restype = c.c_ulong
x11.XSendEvent.argtypes = [c.c_void_p, c.c_ulong, c.c_int, c.c_long, c.POINTER(Event)]
x11.XMoveWindow.argtypes = [c.c_void_p, c.c_ulong, c.c_int, c.c_int]
x11.XFlush.argtypes = [c.c_void_p]
x11.XCloseDisplay.argtypes = [c.c_void_p]

display = x11.XOpenDisplay(None)
if not display:
    sys.exit("compare.sh: could not open the X11 display to position the windows.")
try:
    screen = x11.XDefaultScreen(display)
    screen_width = x11.XDisplayWidth(display, screen)
    screen_height = x11.XDisplayHeight(display, screen)
    width, height = map(int, sys.argv[3].split("x"))
    gap = 32
    if 2 * width + gap > screen_width or height + 64 > screen_height:
        sys.exit(f"compare.sh: two {sys.argv[3]} windows do not fit on the X11 desktop.")
    left = (screen_width - 2 * width - gap) // 2
    top = (screen_height - height) // 2
    windows = sys.argv[1:3]
    positions = (left, left + width + gap)
    root = x11.XRootWindow(display, screen)
    move = x11.XInternAtom(display, b"_NET_MOVERESIZE_WINDOW", False)

    def arranged():
        """Checks that the window manager placed the clients next to each other."""
        native, wine = map(geometry, windows)
        return native[0] + native[2] <= wine[0] and abs(native[1] - wine[1]) <= gap

    for window, x in zip(windows, positions):
        event = Event()
        event.client = ClientMessage(33, 0, True, display, int(window, 16), move, 32,
                                     (c.c_long * 5)(10 | (1 << 8) | (1 << 9) | (1 << 12),
                                                    x, top, 0, 0))
        x11.XSendEvent(display, root, False, (1 << 19) | (1 << 20), c.byref(event))
    x11.XFlush(display)
    time.sleep(0.4)

    if not arranged():
        for window, x in zip(windows, positions):
            x11.XMoveWindow(display, int(window, 16), x, top)
        x11.XFlush(display)
        time.sleep(0.4)
    if not arranged():
        sys.exit("compare.sh: the X11 window manager did not place the windows side by side.")
finally:
    x11.XCloseDisplay(display)
PYTHON

printf 'OpenDX %s (left), Wine %s (right)\n' "$opendx_window" "$wine_window"
wait "$opendx_pid"
opendx_pid=
wait "$wine_pid"
wine_pid=
