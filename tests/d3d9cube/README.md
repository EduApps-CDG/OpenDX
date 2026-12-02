# Direct3D 9 cube

The demo submits 12 textured triangles in object space. Direct3D 9 applies the
world, view and projection transforms and resolves occlusion in a discardable
`D3DFMT_D24X8` depth buffer. The native target uses OpenDX on Intel `xe` and
`i915` and has [experimental AMD and NVIDIA backends](../../BENCHMARKING.md#test-the-experimental-amd-and-nvidia-backends).
On `i915`, both Xe-LP and Sandy Bridge have native GPU paths. The Gen6 path
for Sandy Bridge still needs physical validation.
The Windows target uses the system Direct3D 9 interfaces and also runs
under Wine with DXVK. Both targets compile the same rendering source.

The build uses Python 3 to decode `img/logo.png` and embed its pixels. The app
uploads six colored copies to a single managed texture with `CreateTexture`
and `LockRect`. Each face maps to its own tile with bilinear filtering. The
OpenDX sampler supports stage zero and single-level managed `A8R8G8B8` and
`X8R8G8B8` textures in the `XYZ | TEX1` fixed-function path.
The demo selects the atlas explicitly at stage zero so the output color is
independent of the virtual driver's implicit diffuse color.

## Run the demo

```sh
cmake -S . -B build
cmake --build build --target d3d9cube
source ./setpath.sh
OPENDX_DRM_DEVICE=/dev/dri/renderD128 d3d9cube
```

Resize the window to check that the cube keeps its proportions and stays
centered. Use `OPENDX_CUBE_POSE=forward` and `OPENDX_CUBE_POSE=reverse` to render
the same fixed pose with opposite face submission orders. The visible faces
should match. On Intel, use `OPENDX_DRM_NO_DMABUF=1` to check mapped-memory presentation.

### Validate Sandy Bridge hardware

Select the Sandy Bridge render node with `OPENDX_DRM_DEVICE` as above. Set
`OPENDX_DRM_STATS=1` and run `sample` with `OPENDX_SAMPLE_SCENE=triangle`,
`order` and `damage`, then run `d3d9cube` in both fixed poses. Resize the
rotating cube and verify that textures and occlusion survive the reset.
When each app exits, check that the `OpenDX i915` GPU counters report
`submitted=completed` with a nonzero `published` count. A line labeled
`i915 software rasterizer` indicates a fallback. When reporting results,
include the PCI ID, kernel version, screenshots of both poses and any GPU
hang or reset messages from the kernel log.

The AMD and NVIDIA shaders are built from `libs/d3d9/native/shaders/raster.c`.
To regenerate the checked-in binaries, run
`python3 libs/d3d9/native/shaders/generate.py --clang clang-22 --ptxas /path/to/ptxas`.
The tested assembler version is CUDA 12.8. The standard CMake build needs
neither compiler. Run `cmake --build build --target d3d9cube-native-raster-test`
and `build/tests/d3d9cube/d3d9cube-native-raster-test` for the host reference
checks of the shader's clear order, texture colors and depth comparison.

## Benchmark OpenDX and Wine/DXVK

Build both versions from the same checkout. Use a Wine prefix prepared for
native Wayland and start a fresh Weston session on the test GPU. See the
[Wayland setup](../../BENCHMARKING.md#measure-opendx-and-wine-dxvk).

```sh
cmake -S . -B build-cube-native -DCMAKE_BUILD_TYPE=RelWithDebInfo
cmake --build build-cube-native --target d3d9cube

cmake -S . -B build-cube-windows -DCMAKE_SYSTEM_NAME=Windows \
    -DCMAKE_CXX_COMPILER=x86_64-w64-mingw32-g++ \
    -DCMAKE_BUILD_TYPE=RelWithDebInfo -DCMAKE_EXE_LINKER_FLAGS=-static
cmake --build build-cube-windows --target d3d9cube

env -u DISPLAY WAYLAND_DISPLAY=wayland-opendx python3 tests/d3d9cube/benchmark.py \
    --opendx build-cube-native/opendx/bin/d3d9cube \
    --wine-prefix /path/to/wine-prefix --wine-cube build-cube-windows/d3d9cube.exe \
    --dxvk-dll /path/to/dxvk/x64/d3d9.dll --dxvk-device 'Intel(R) Graphics (RPL-S)' \
    --render-node /dev/dri/renderD128 --weston-log /tmp/opendx-weston.log \
    --logs build/cube-results
```

For the experimental backends, set `--driver amdgpu` or `--driver nouveau`, and
use the matching render node and DXVK device name.

Benchmark mode measures the same 12-triangle textured cube as interactive mode.
The runner writes `BENCHMARK.md`, `summary.csv`, and raw logs to the new results
directory. Use `--output /path/to/BENCHMARK.md` to export the report elsewhere.
Use `--baseline /path/to/opendx/bin/d3d9cube` to include an earlier OpenDX
build with its matching libraries in the same alternating runs.
It verifies GPU completion on both runtimes and checks that DXVK uses the
requested hardware and immediate presentation. A failed comparison exits
nonzero and marks measurements pending in the report.

For a separate Xe diagnostic run, set `OPENDX_XE_CLEAR_PROFILE=region` on the
native executable to sample GPU timestamps for the clear and draw stages.
Use `full` to force a full-surface clear for comparison. The runner disables
these settings during the measured runs.
