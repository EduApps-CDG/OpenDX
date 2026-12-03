# Direct3D 12 cube

The demo draws the same 12 triangles and six PNG atlas faces as the D3D9 cube.
It compiles its HLSL vertex and pixel shaders with D3DCompiler, uses a bilinear
static sampler, and draws with a D24 depth buffer and disabled culling. DXGI
owns the two-buffer flip swap chain. The cube checks
`DXGI_FEATURE_PRESENT_ALLOW_TEARING` and uses sync interval zero with
`DXGI_PRESENT_ALLOW_TEARING` on both Linux and Windows. OpenDX accepts these
flags through its immediate windowed flip path.
A ring of eight command allocators is independent of the two DXGI backbuffers.
A D3D12 fence protects each allocator before reuse and verifies that the last
submission completed.

## Build and run the reference executable

```sh
cmake -S . -B build-d3d12-windows -DCMAKE_SYSTEM_NAME=Windows \
    -DCMAKE_CXX_COMPILER=x86_64-w64-mingw32-g++ -DCMAKE_BUILD_TYPE=Release \
    -DCMAKE_EXE_LINKER_FLAGS=-static
cmake --build build-d3d12-windows --target d3d12cube
```

On Windows, run `d3d12cube.exe` with the system Direct3D 12, DXGI and
D3DCompiler runtimes. For Wine, put the x64 `d3d12.dll` and `d3d12core.dll`
from vkd3d-proton and `dxgi.dll` from DXVK next to a copy of the executable.

```sh
WINEDLLOVERRIDES="d3d12,d3d12core,dxgi=n" wine ./d3d12cube.exe
```

Set `OPENDX_CUBE_POSE` to `forward` or `reverse` to compare identical
stationary poses with the opposite face order. The visible client image should
match. `OPENDX_SAMPLE_SIZE=1280x720` selects the larger of the two supported
starting sizes. With `OPENDX_SAMPLE_BENCHMARK=1`, the program emits ten
one-second readings after two warmup intervals, then prints the final fence.
Debug builds enable diagnostics under `DEBUG`. Release builds report errors
through their exit status.

## OpenDX on Linux

The same demo runs through the Intel DRM render node. D3DCompiler compiles
HLSL to Shader Model 5 DXBC on the CPU with the standalone
`libvkd3d-shader` compiler. D3D12 selects the shader preparation class for
the adapter's graphics IP. The generation classes inherit the common SM5
vertex arithmetic and pixel sampling behavior. GPU command encoders stay
with their DRM transports. DXGI owns presentation.

| Kernel driver and graphics IP | Cube renderer when the required DRM resources are available | Verification |
| --- | --- | --- |
| `xe`, integrated Xe-LP 12.00 | GPU, shared Intel Gen12 encoder | Physical UHD 770 (Raptor Lake). Other Xe-LP devices await hardware validation. |
| `xe`, Xe-LP+ and newer IPs without a matching encoder | CPU | GPU rendering requires an encoder for the reported IP. |
| `i915`, Sandy Bridge 6.00 | GPU, Gen6 encoder | Build and link verified. Hardware validation pending. |
| `i915`, integrated Xe-LP 12.00 | GPU, shared Intel Gen12 encoder | Build and link verified. Hardware validation pending. |
| `i915`, Ivy Bridge through later generations without a matching encoder | CPU | Build and link verified. Hardware validation pending. |

Install the standalone `libvkd3d-shader` development files (1.11 or later)
and build with CMake. To build without a shared shader-library dependency,
also supply a matching position-independent `libvkd3d-shader.a` through
`-DOPENDX_SHADER_ARCHIVE=/path/to/libvkd3d-shader.a`. An ordinary static
archive that was built without `-fPIC` is unsuitable for this option.

```sh
cmake -S . -B build
cmake --build build --target d3d12cube d3d12cube-native-contract-test
build/tests/d3d12cube/d3d12cube-native-contract-test
OPENDX_DRM_DEVICE=/dev/dri/renderD128 OPENDX_DRM_STATS=1 build/opendx/bin/d3d12cube
```

Select the render node that belongs to the driver under test. To disable
Vulkan and OpenGL in the window toolkit, add
`GDK_DISABLE=vulkan,gl,dmabuf GSK_RENDERER=cairo VK_DRIVER_FILES=/dev/null`.
The `OpenDX d3d12` statistics line records the driver, graphics IP and
`renderer=gpu` or `renderer=cpu`. A GPU result requires a completed D3D12
fence, equal DRM submission and completion totals, and a nonzero publication
count. CPU runs report a separate software completion counter.

For community validation on `i915`, test both resolutions, rotating and fixed
poses, resize and restore. Include `uname -r`, the PCI ID, the selected renderer
and screenshots of both fixed poses. Capture kernel log entries about GPU
hangs and resets during the run.

## Benchmark results

| Resolution | OpenDX `xe` | Wine + VKD3D-Proton + DXVK | Windows D3D12 (KVM/VFIO) | OpenDX / Wine | OpenDX / Windows |
| --- | ---: | ---: | ---: | ---: | ---: |
| 640 × 480 | **16,560.18 FPS** | 7,271.75 FPS | 809.90 FPS | **2.28×** | **20.45×** |
| 1280 × 720 | **8,120.96 FPS** | 4,008.02 FPS | 753.99 FPS | **2.03×** | **10.77×** |

The benchmark measures successful calls to `Present` with a completed D3D12 fence at the end of each run. Each number is the median of 30 one-second readings from three runs, each with two warm-up intervals. The sample uses 12 textured triangles, bilinear sampling, D24 depth, two swap-chain buffers and eight command allocators. All three runtimes use `Present(0, DXGI_PRESENT_ALLOW_TEARING)` with the swap chain created for tearing. Display refresh and scanout are outside this measurement.

The tests used the same physical Intel UHD Graphics 770 (`8086:a780`). OpenDX and Wine alternated in one GL-backed Weston 16.0.0 headless session on Linux `7.3.6-x64v3-xanmod1` with Mesa 26.2.4. OpenDX used native `xe` DRM with tiled DMA-BUF presentation. Wine 11.0 used VKD3D-Proton 3.1 for D3D12 and DXVK 3.2 for DXGI. VKD3D-Proton reported `IMMEDIATE`.

Windows used Windows 10 Pro build 19042.1706 with four vCPUs and 8 GiB RAM in QEMU 11.0.3, KVM and VFIO. The guest accessed the physical UHD 770 and loaded the Microsoft system D3D12 and DXGI DLLs and Intel `igd12umd64.dll` 32.0.101.7092. Wine and Windows used the same `d3d12cube.exe`. The Linux build used the same cube source and presentation flags. The Windows battery was run separately with DWM and an Intel-driven desktop output. With the original `Present(0, 0)`, that Windows configuration stayed at 60 FPS at both resolutions.

[Benchmark procedure](../../BENCHMARKING.md#direct3d-12-cube)
