# Contributing
This guide shows how to prepare your environment to contribute for OpenDX's DirectX reimplementation.

## Dependencies
If you-re using Ubuntu or Arch Linux, `./build.sh` should detect and try to install the dependencies for you. You're free to modify `build.sh` according to your distro packages in a pull request.

But if you want to do it manually. Here is the list of dependencies:
| Dependency | Version |
|:-|-:|
|[`gcc`](https://packages.ubuntu.com/lunar/gcc)|`12.2.0`|
|[`cmake`](https://packages.ubuntu.com/lunar/cmake)|`3.25.1`|
|[`make`](https://packages.ubuntu.com/lunar/make)|`4.3`|
|[`libgtk-4-dev`](https://packages.ubuntu.com/lunar/libgtk-4-dev)|`4.10.1`|
|[`libdrm-dev`](https://packages.ubuntu.com/lunar/libdrm-dev)|`4.10.1`|

## Building and running
These are the same universal steps for cmake:

**Build:**
```sh
./build.sh
```

**Run:**
```sh
#setup env vars such as PATH and LD_LIBRARY_PATH
source ./setpath.sh

#commands available to run:
dxdiag
sample
```

See the [OpenDX SDK headers guide](include/compat/README.md) for the generated
include directory, installation, and where to edit public headers.


## Xe Direct3D 9 benchmark

Build OpenDX with `-DCMAKE_BUILD_TYPE=RelWithDebInfo` and compile the same
`tests/basic_window.cpp` for Windows with MinGW. An optional OpenDX
`--baseline` build may need the CMake build-type fix to honor `RelWithDebInfo`.
Use GTK 4 with its Wayland backend and an active Wayland session with access to
the Xe render node. To measure on an isolated Weston output, launch it without
user configuration and confirm the Weston log names the Intel GL renderer.

```sh
weston -B headless --renderer=gl --no-config --socket=wayland-opendx \
    --width=1600 --height=900 --idle-time=0 --log=/tmp/opendx-weston.log
```

```sh
env -u DISPLAY WAYLAND_DISPLAY=wayland-opendx python3 tests/benchmark_xe.py \
    --optimized /path/to/optimized/opendx/bin/sample \
    --wine-prefix /path/to/wine-prefix --wine-sample /path/to/sample.exe \
    --dxvk-dll /path/to/dxvk/x64/d3d9.dll \
    --logs /path/to/new-results --trace
```

The runner puts the DXVK DLL next to a copy of the Windows sample and preserves
the supplied Wine prefix's DLL files. Use Wine 11 with native Wayland support
and a prepared Wine prefix. Each DXVK run saves its adapter and Vulkan
presentation mode in the sample's D3D9 log. Omit the three Wine and DXVK path
arguments to measure only OpenDX.

For a live preview on a Wayland desktop, install Sway and run
`DXVK_DLL=/path/to/dxvk/x64/d3d9.dll ./compare.sh`. The script opens a nested
compositor and positions both windows side by side.

The sample uses immediate presentation and counts `Present` calls returning
`D3D_OK`. The runner rotates the selected runtimes per resolution and collects ten
one-second intervals after two warm-up intervals. Optional traces run after all
FPS measurements. On Xe, `OPENDX_XE_STATS=1` reports submitted frames, completed
frames, slot waits and their accumulated duration, and published images. The
image counters identify DMA-BUF imports, Y-tiled imports, mapped buffers and
copies. Wine (DXVK) runs use a Direct3D event query after the last interval to
verify ordered rendering completion.

Use `OPENDX_XE_NO_DMABUF=1` to exercise the Wayland presenter's mapped-memory path.
Use `OPENDX_SAMPLE_SCENE=triangle`, `order`, or `damage` to check an isolated
triangle, a clear between draws, and a square that moves between two positions.
