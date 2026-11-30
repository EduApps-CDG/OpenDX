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

Build both OpenDX revisions with `-DCMAKE_BUILD_TYPE=RelWithDebInfo`. Use the same
`tests/basic_window.cpp` in both builds and in the MinGW Windows build. The
baseline revision may need the CMake build-type fix to honor `RelWithDebInfo`.
Use an active X11 or XWayland desktop with access to the Xe render node and a
prepared Wine prefix. For DRI3/Present, install the development packages for
XCB, DRI3, and Present, plus a GTK build with the X11 backend. The Ubuntu package
names are `libxcb1-dev`, `libxcb-dri3-dev`, and `libxcb-present-dev`.

```sh
python3 tests/benchmark_xe.py \
    --baseline /path/to/baseline/opendx/bin/sample \
    --optimized /path/to/optimized/opendx/bin/sample \
    --wine-prefix /path/to/wine-prefix --wine-sample /path/to/sample.exe \
    --logs /path/to/new-results --trace
```

The sample uses immediate presentation and counts `Present` calls returning
`D3D_OK`. The runner rotates the three builds per resolution and collects ten
one-second intervals after two warm-up intervals. Optional traces run after all
FPS measurements. On Xe, `OPENDX_XE_STATS=1` reports submitted frames, completed
frames, slot waits and their accumulated duration, and published images. The
Wine trace uses a Direct3D event query after the last interval to verify ordered
rendering completion.

Use `OPENDX_XE_PRESENTER=gtk` to compare the GTK presenter on X11. With GTK
selected, `OPENDX_XE_NO_DMABUF=1` exercises its mapped-memory path.
Use `OPENDX_SAMPLE_SCENE=triangle`, `order`, or `damage` to check an isolated
triangle, a clear between draws, and a square that moves between two positions.
