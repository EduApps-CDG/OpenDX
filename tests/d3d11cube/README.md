# Native Direct3D 11 milestone

This implements the native D3D11 equivalents of the D3D12 subset at commit
`09d0ff85`. It uses OpenDX's own DXBC/SM5 decoder and shared rasterizer, DRM
transport and DXGI presentation. It does not link D3D12, vkd3d-shader or DXVK.
The public interfaces retain the standard method order and the project's native
Win32 type aliases. A Windows PE/Wine frontend is not included in this milestone.

## Build and run

The project builds with GCC/G++ and the existing GTK4/libdrm development packages.
The AMD path additionally needs `libdrm_amdgpu` (`libdrm-dev` on Debian).

```sh
CC=gcc CXX=g++ cmake -S . -B build -DOPENDX_BUILD_D3DCOMPILER=OFF
cmake --build build -j4
./simulate.sh amdgpu -- ./build/opendx/bin/d3d11cube
```

`OPENDX_BUILD_D3DCOMPILER=OFF` disables the optional HLSL integration and its
D3D12 consumer. It does not disable D3D11 or the shared SM5 decoder. The default
remains ON, preserving D3D12's existing optional dependency discovery. This
change does not implement a replacement HLSL compiler.

`simulate.sh <amdgpu|xe|nouveau|i915> -- <command> [args...]` prefers an accessible
physical render node of the requested kernel driver. It validates an explicitly
set `OPENDX_DRM_DEVICE`. Without matching hardware it loads the corresponding
Mesa drm-shim library, found through `ODX_DRM_SHIM_DIR` or system library paths.
Arguments, signals and exit status pass through to the command. No packages are
installed automatically, and no driver is substituted when a shim is missing.
The Debian `mesa-drm-shim` package provides AMD and Nouveau shims; Intel i915 may
require a separate Mesa build. An Xe shim is not supplied by the Mesa version
used here, so `xe` without physical hardware fails with an actionable message.

The driver argument controls device selection; it does not promise a native
D3D11 renderer for every driver. This milestone adds AMD GFX9 and retains the
existing shared Intel paths. Nouveau simulation is available to other commands,
but a D3D11 Nouveau renderer is not implemented.

AMD simulation defaults to `AMDGPU_GPU_ID=renoir`, a GFX9 APU profile. Override
that variable to select another profile supported by the installed Mesa shim.
The shim does not execute GPU machine code. OpenDX explicitly reports simulation
and uses the CPU reference for pixels after checking native AMD queue setup.
A passing simulation is not physical GPU validation or a GPU performance result.

## Implemented subset

- Device/context creation, COM identity, reference ownership and resource lifetime.
- Vertex/constant buffers, dynamic-buffer WRITE_DISCARD mapping and full uploads.
- Single-mip BGRA8 shader textures, padded initial uploads and full updates.
- Texture RTV/DSV/SRV, VS/PS, input layout, constant buffer b0, texture t0/sampler s0.
- POSITION float3 plus TEXCOORD float2, triangle lists, Draw and single-instance
  DrawInstanced; homogeneous clipping and perspective-correct UVs.
- One opaque BGRA8 render target, D24 LESS_EQUAL depth with writes, linear clamp
  sampling, solid fill without culling, full-target viewport/scissor and no MSAA.
- Explicit raster/depth states are required for this subset; unsupported default
  states, blend modes, indexed draws, deferred contexts and other shader stages
  are not silently advertised as implemented.
- Ordered clears/draws, Flush, DXGI double-buffered flip presentation and resize.

SM5 is the same arithmetic/texture-sampling subset used by the existing D3D12
implementation, not complete Shader Model 5. Unsupported HRESULT methods return
failure; unsupported void methods emit a diagnostic without executing the request.
Reporting feature level 11_0 identifies the native subset's API level, not full
Direct3D conformance. API and driver-specific expansion remain subsequent work.

The demo uses the same cube geometry/logo atlas as the D3D9 and D3D12 demos.
Its deterministic, token-assembled DXBC fixtures require no HLSL compiler. They
are native decoder fixtures, not externally compiled or signed shader binaries.
`OPENDX_CUBE_POSE=forward|reverse` selects a fixed pose and reverses face order.
`OPENDX_DEMO_FRAMES=N` exits after N frames; `OPENDX_DEMO_RESIZE=1` requests a
smaller window after frame two for headless smoke checks.

## Tests

```sh
ctest --test-dir build --output-on-failure
cmake --build build --target d3d9cube-native-raster-test
./build/tests/d3d9cube/d3d9cube-native-raster-test
```

The D3D11 contract test opens the requested AMD device and exercises the DXGI
bridge offscreen. Under the shim it checks COM identity, shader rejection,
resource bounds/ownership, Map/Unmap, depth ordering, texture revisions and padded
uploads against CPU-readable pixels. The launcher tests cover selection among
multiple adapters, argument preservation, incompatible explicit nodes, signals,
exit codes and missing-shim errors. These tests require the AMD shim when no AMD
hardware is available; the runtime itself does not require it on physical GPUs.

## Generated DRI structure

D3D11 now uses the existing stub generator and `opendx_add_dri()` build path.
Public methods select a driver/generation table once when their object is created
and enter the generated per-interface methods. Shared native bodies live under
`libs/d3d11/dri/generic/native/`, with concrete operations separated by class/method.
There is no parallel `libs/d3d11/native.cpp` or `unsupported.hpp` implementation.

Regenerate with `node tools/stub-generator/generate.ts` using a valid Wine prefix
in `stub-config.jsonc`. The generator needs Node.js with native TypeScript and
`import.meta.main`, Clang for SDK parsing and the existing pkg-config dependencies.
`OPENDX_STUB_CLANG` can select a versioned Clang executable. This tooling does not
change the GCC/G++ project compiler. `native-bindings.ts` enumerates only the
implemented bodies; common base-interface bridges use checked native receiver casts.

`./coverage.sh` currently reports **500/7150 D3D11 files (6.99%)**. Each driver root
has 125 native bindings, including the export, while inherited delegators retain
`@stub`. Unimplemented methods such as private-data APIs, eviction-priority setters
and deferred-context creation retain their markers and terminal fallbacks. These
counts describe code entries, not GPU support or test coverage; generated Nouveau
roots do not imply an implemented Nouveau renderer.

The route test checks AMD VEGA6/RDNA1, Xe Gen12/XeLpPlus and i915 SandyBridge/Gen12
without a GPU, including calls through shared resource interfaces. The surface test
protects the distinction between connected roots, inherited delegates and remaining
stubs. Regeneration was checked against all 7249 files of the integrated D3D11 tree
and preserved every file byte for byte.

For the integration's Debug build, the same CPU-only `Buffer::GetDesc` benchmark
(median of seven runs of one million calls) measured 1.58 ns/call before routing
and 4.18 ns/call after routing. The additional 2.60 ns is the cost of entering the
DRI/native dispatch path instead of the previous direct method. These are local
CPU microbenchmark observations, not GPU latency or a cross-runtime comparison.

The shared AMD queue contains distinct GFX9 Wave64 and existing GFX10.3 Wave32
kernels/register setup. Physical rendering checks a real shader write/fence before
publishing frames. Hardware correctness, hangs and latency still require testing
on a real Vega device. All shader regeneration is optional developer tooling;
normal GCC builds use checked-in machine code. To regenerate the Vega code with
Clang 19 or newer, run `python3 tools/gpu/generate-vega-raster.py --clang clang-19`.
This needs no OpenCL runtime and does not change the project compiler.
