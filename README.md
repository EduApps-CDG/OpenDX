<div align=center>
  <h1>
    OpenDX
    <br>
    <img src="./img/logo.png" width=260 alt="| Bring DirectX to Linux!">
  </h1>
  <i>The Open Source DirectX alternative for Linux.</i>
  
  **Compile:** `./build.sh && ./run.sh`
  
  [![Build Status](https://github.com/EduApps-CDG/OpenDX/actions/workflows/cmake.yml/badge.svg)](https://github.com/EduApps-CDG/OpenDX/actions/workflows/cmake.yml)
</div>


> [!warning]
>
> OpenDX is in its early development states and **WILL** break.

OpenDX is a fully-featured implementation of DirectX for the Linux operating system, without the need for compatibility layers or emulators. This allows Linux developers to build DirectX games and applications with improved performance thanks to Linux's built-in Direct Rendering Manager (DRM).

<div align=center>
  
  ![OpenDX dxdiag](./img/print.png)
</div>

## Improved Performance
We believe that Linux should have a native implementation of DirectX, which will provide improved performance and compatibility compared to compatibility layers such as Wine.
Although the project is still in development and we have a long way to go, we are committed to bringing you the best possible experience when playing DirectX games on Linux.

Here's a list of what OpenDX does better than Windows:
* dxdiag: Even on 11th gen Intel CPUs, dxdiag takes some time to open on Windows. On OpenDX, it opens instantly. Also, in the System tab, OpenDX shows the correct date and time, while Windows shows the date and time when dxdiag was opened (*lol*).

### Direct3D 9 sample benchmark

Run `./compare.sh` to build the sample with CMake and MinGW and open OpenDX and Wine side by side. This requires an X11 or XWayland window manager that accepts window positioning. Both windows share the GPU during the preview.

![Frame-rate comparison from separate OpenDX and Wine runs at 1280 × 720 on Intel UHD Graphics 770](./img/d3d9-opendx-vs-wine.png)

#### Direct3D 9 colored-square sample on Intel UHD Graphics 770 (Core i9-14900K, 32 EUs, up to 1.65 GHz)

| Driver | OpenDX | Wine |
| --- | ---: | ---: |
| `xe (intel)` | 640 × 480 · **8,879 FPS**<br>1280 × 720 · **3,837 FPS** | 640 × 480 · **1,317 FPS**<br>1280 × 720 · **903 FPS** |
| `i915` | | |
| `vmwgfx` | | |
| `bochs` | | |

Each table entry is the median of 30 one-second readings across three runs after warm-up. Both builds ran the same sample with immediate presentation in an isolated Weston XWayland session, with Wine 11.0 using its built-in D3D9 implementation. FPS counts successful `Present` calls. The image pairs two sample screenshots with the one-second FPS readings from their window titles. [Benchmark instructions](./CONTRIBUTING.md#xe-direct3d-9-benchmark) · [Intel GPU specifications](https://www.intel.com/content/www/us/en/products/sku/236773/intel-core-i9-processor-14900k-36m-cache-up-to-6-00-ghz/specifications.html)

## [Join the OpenDX Community](https://github.com/EduApps-CDG/OpenDX/discussions)
If you are interested in contributing to OpenDX or just want to stay up-to-date on the project, please join the community and share your toughts.

## Give us a Star and Contribute
If you like OpenDX, please give us a star on GitHub. This will help us to attract more users and contributors.

Active contributors will also appear here:

<a href = "https://github.com/EduApps-CDG/OpenDX/graphs/contributors">
  <img src = "https://contrib.rocks/image?repo=EduApps-CDG/OpenDX" align="center"/>
</a>

Join us on our journey to bring DirectX to Linux!
