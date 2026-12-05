<!-- AGENT NOTE:
- Keep this file focused on environment setup, dependencies, building, and contribution acceptance criteria (this file is for newcomers).
- Do not document benchmarking, code internals, subproject architecture, runtime variations, or program execution details beyond setpath.sh and run.sh.
- Do not edit unless necessary.
-->

# Contributing to OpenDX
This guide shows how to prepare your environment to contribute for OpenDX's DirectX reimplementation.

## Dependencies
If you-re using Ubuntu or Arch Linux, `./build.sh` should detect and try to install the dependencies for you. You're free to modify `build.sh` according to your distro packages in a pull request.

But if you want to do it manually. Here is the list of dependencies:
| Dependency | Version |
|:-|-:|
|[`gcc`](https://packages.ubuntu.com/lunar/gcc)|`12.2.0`|
|[`cmake`](https://packages.ubuntu.com/lunar/cmake)|`3.25.1`|
|[`make`](https://packages.ubuntu.com/lunar/make)|`4.3`|
|Python|3|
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
d3d9cube
d3d12cube
```

## Override a DRI method for a GPU generation

OpenDX selects a driver and generation when it creates the device. The
generation order in [`stub-config.jsonc`](stub-config.jsonc) defines the
inheritance chain. Each generated delegator calls the preceding generation
directly. The root can call a shared implementation in
`libs/<library>/dri/generic/native/<Class>/<Method>.cpp`.

1. Open `libs/<library>/dri/<driver>/<generation>/<Interface>/<Method>.cpp`.
   The generated declaration already contains `override`. Keep the signature,
   including its typed native receiver and calling convention.
2. Add the generation-specific logic and remove `//@stub` when the method has
   its own implementation. Call the parent by its qualified name for cases that
   still use the inherited behavior. For example, in
   [`xe/XeLpPlus/IDirect3DDevice9/Present.cpp`](libs/d3d9/dri/xe/XeLpPlus/IDirect3DDevice9/Present.cpp),
   an override that rejects a non-null dirty region could use this body:

   ```cpp
   // Reject partial presentation before reusing the Gen12 implementation.
   if (pDirtyRegion) {
       return D3DERR_INVALIDCALL;
   }

   return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::Present(
       receiver, pSourceRect, pDestRect, hDestWindowOverride, pDirtyRegion);
   ```

3. Rebuild the library, for example with `cmake --build build --target d3d9`.
   Verify the changed case on the intended generation and check that the parent
   path still works. For this example, `XeHpg` delegates to `XeLpPlus` and will
   inherit the change until it defines its own override.

If you change the SDK or the generation configuration, run
`node tools/stub-generator/generate.ts` with `wine_prefix` pointing to your
local Wine prefix. Regeneration preserves edited method files. Run
`./coverage.sh --list` to see which per-generation files count as complete.


## Direct3D 9 benchmarks

See the [benchmark guide](./BENCHMARKING.md) for hardware selection, scene
validation, OpenDX, Wine (DXVK) and Windows DirectX measurements, and reports.

## Run a Windows executable with OpenDX

The optional Wine build provides PE DLLs for x64 and x86 via WoW64. It uses
the installed Wine 11.0 runtime, Clang, LLD, Python 3, MinGW-w64 headers, and
Wine's PE import libraries for both architectures. D3D12, DXGI and D3DCompiler
also require the native shader compiler dependency.

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release -DOPENDX_BUILD_WINE=ON
cmake --build build --target opendx_wine
./odx-wine.sh /path/to/program.exe
./odx-wine.sh --default-prefix /path/to/program.exe
```

Set `ODX_WINE_BUILD_DIR` to the CMake build directory when it differs from
`build`. CMake accepts `ODX_WINE_LIBDIR` for a custom Wine library directory
and `ODX_WINE_MINGW_INCLUDE` for a custom MinGW header directory. At runtime
`ODX_WINE_EXECUTABLE` selects a Wine binary.

The launcher uses `build/wine/prefix` by default. The second invocation uses the
existing default Wine prefix. The launcher stages PE DLLs beside a temporary
link to the executable and sets overrides for that launch. It leaves the
application directory, `system32` and `syswow64` untouched. Executables that
derive write paths from their module location see the staging directory for
those paths. DLL locations selected explicitly by an application itself follow
Wine's normal loader rules.

The overrides cover the existing subset of D3D9, DXGI, D3D12 and D3DCompiler
47 plus the current DSetup version stub. For GPU rendering, the Wine bundle
uses the Intel Xe and supported i915 encoders. The application owns the
Win32 window through Wine. OpenDX renders through DRM. With Winex11 and XCB
DRI3, Present, and Shape development libraries available at build time
(`xcb-present` 1.17 or newer), it presents DMA-BUFs asynchronously through
X11 or XWayland. Run Wine with `DISPLAY` pointing at the X server to use
that path. Native Wayland Wine windows and incompatible X servers use the
GDI copy path.

Use `OPENDX_DRM_STATS=1` to log GPU submissions and completions. X Present
feedback also reports queued pixmaps, completed presentations and flips.
The counters measure different stages. The render thread can produce more
frames than the compositor displays. The native Linux build keeps its
existing Wayland presentation path.


## Common cases
### Implementing a stub method
The file already exists. Add the method body and remove `//@stub`. Keep the signature, including its typed native receiver and calling convention. Call the parent by its qualified name for cases that still use the inherited behavior.

You'll find your file in `libs/<library>/dri/<driver>/<generation>/<Interface>/<Method>.cpp` unless you want to create a shared implementation for all drivers and generations, in which case it goes in `libs/<library>/dri/generic/native/<Interface>/<Method>.cpp`.

For example, if you want to implement `IDirect3DDevice9::Present` for your AMD gpu RX6600, you would edit `libs/d3d9/dri/amdgpu/RDNA2/IDirect3DDevice9/Present.cpp` and remove the `//@stub` comment. You can call the parent method with `::odx::dri::d3d9::amd::<parent_generation>::IDirect3DDevice9Stub::Present(...)`.

```

### Optimizing latency
> TL;DR If, for example you implement a Gen 2 Intel code and Gen 3 does not have its own implementation, it will inherit your code. Keep that in mind when implementing a stub method.

Each driver is subdivided into gpu generations. The generation order in [`stub-config.jsonc`](stub-config.jsonc) defines the inheritance chain. Each generated delegator calls the preceding generation directly.

The root can call a shared implementation in `libs/<library>/dri/generic/native/<Class>/<Method>.cpp`. It will work for any driver and any generation that does not have its own override.

You can test latency by running:
```shell
node tools/function-benchmark/run.ts #runs all tests
node tools/function-benchmark/run.ts | grep `d3d12` #filter for d3d12 tests
node tools/function-benchmark/run.ts | grep `d3d12:ID3D12Device` #filter for ID3D12Device class
node tools/function-benchmark/run.ts | grep `d3d12:ID3D12Device::AddRef` #filter for ID3D12Device's AddRef method
```

### Edit a public header
See the [OpenDX SDK headers guide](include/compat/README.md) for the generated
include directory, installation, and where to edit public headers.