# MangoHud for OpenDX

The OpenDX provider uses the original MangoHud configuration, ImGui layout,
font atlas and graph draw lists. On Intel UHD 770 with the `xe` driver, OpenDX
draws the triangles into the D3D9 or D3D12 backbuffer using its native DRM
encoder. The OpenDX path needs no Vulkan or OpenGL rendering context.

## Build and run

Published OpenDX releases and prereleases include optional
`mangohud-odx-<MangoHud version>.deb` and `mangohud-odx-<MangoHud version>.rpm`
assets. Install the package alongside OpenDX using `apt install ./PACKAGE.deb`
or `dnf install ./PACKAGE.rpm`. It replaces the upstream `mangohud` package
and keeps the original launcher, Vulkan layer and OpenGL support.

```sh
mangohud d3d12cube
```

The launcher also preloads the OpenDX provider into the application. OpenDX
discovers its entry point and draws the overlay with its native DRM renderer.
For Vulkan, the standard `MANGOHUD=1 vkcube` invocation also works with the
installed package. For OpenGL, use `mangohud glxgears`.

From the OpenDX repository root, build OpenDX and use the regular MangoHud
build prerequisites for your distribution. The script fetches MangoHud
v0.8.4 once, stages a patched copy in the OpenDX build tree and compiles the
upstream Vulkan and OpenGL libraries alongside the OpenDX provider. The
upstream checkout stays in `mango-src` and the OpenDX bridge sources stay in
`src`. [MangoHud build prerequisites](https://github.com/flightlessmango/MangoHud/tree/v0.8.4#installation---build-from-source)

```sh
./tools/mangohud/build.sh
source ./setpath.sh
./build/mangohud/runtime/usr/bin/mangohud d3d12cube
```

To build the standalone packages locally, install CMake with CPack, the Debian
packaging tools (`dpkg-dev`) and `rpmbuild`, then run
`./tools/mangohud/build.sh --package`. The packages are written to
`build/mangohud/packages`.

Use the same launcher with `d3d9cube` or `sample`. Use
`MANGOHUD_CONFIG` or `MANGOHUD_CONFIGFILE` to configure the HUD. For example,
set `MANGOHUD_CONFIG=fps,frametime,frame_timing,position=top-right` to show
the timing display in the top-right corner. The frametime chart measures
milliseconds between successful `Present` calls. Its default vertical scale
is 0–50 ms. Add `dynamic_frame_timing=1` to show smaller variations in fast
samples, or enable `gpu_stats=1` to display GPU utilization separately.

The overlay tracks successful
`Present` calls and refreshes its draw lists up to 30 times per second.
The HUD is rendered on each frame with the most recent draw list. The
work to draw it is part of the frame's GPU cost.

With the current provider, Xe uses 20-byte vertices, 16-bit indices and an R8
font atlas. It prepares the geometry once per draw-list revision and uploads
it only when a retired frame slot needs that revision.
Adjacent triangle ranges using the same clip rectangle share a draw without
changing alpha composition order. The modified area passed to the next clear
comes from the clipped vertex bounds. The Xe renderer tracks application and HUD
writes separately and can clear two smaller rectangles instead of their union.

The native path caches a multi-draw HUD as a premultiplied FP16 crop per frame
slot and reuses it until the geometry revision changes. Single draws and crops
outside the cache extent use the indexed path directly. Set
`OPENDX_XE_HUD_CACHE=0` to compare against direct rasterization or
`OPENDX_XE_HUD_CLEAR=union` to compare against a single clear rectangle.

Set `OPENDX_XE_HUD_COMPOSITION=present` to test a separate presentation image on
Xe. OpenDX draws the application into a private color image, copies it with
the native render queue and blends the HUD onto the image exported to GTK.
The default draws the HUD over the application color attachment in the same
batch. Both paths use Xe DRM and count the final submission once per Present.

Set `OPENDX_XE_HUD_PROFILE=1` for diagnostics. The final report counts draw-list
updates, native preparations, triangles, draws, clip commands and bytes written
to the GPU's vertex, index, atlas and command storage. `render_ns` covers the provider's
draw-list lookup and refresh, `prepare_ns` covers native validation, staging and
emission, and `present_ns` covers the provider's successful-Present callback.
`bind_wait_ns` is included in preparation time. `fence_wait_ns` measures
backpressure on the whole frame. Every 128th frame places Xe timestamps
around the HUD draws and contributes to `gpu_ticks` only after fence completion.
Divide the ticks by `gpu_hz` and `gpu_samples` for the mean GPU draw time in
seconds per sampled frame. Leave this profiling option unset for FPS comparisons.
The report also counts application color clear pixels and samples the GPU
copy separately when using the presentation image. The Xe stage line reports
CPU time spent clearing, emitting the HUD, submitting, exporting and collecting
fences. Its GPU scene sample ends before any HUD work. It also counts split
clears, cache builds, cache hits and waits that found a pending fence.

The first implementation targets windowed D3D9 and D3D12 on the physical
UHD 770 (`8086:a780`) using `xe`. The overlay is opt-in. An unavailable
provider or unsupported adapter leaves the application's presentation path
usable.
