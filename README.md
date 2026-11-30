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

![Live Wayland preview of OpenDX and Wine (DXVK) at 1280 × 720 on Intel UHD Graphics 770](./img/d3d9-opendx-vs-wine.png)

The preview shows both windows sharing the GPU. The table reports separate benchmark runs.

#### Direct3D 9 colored-square sample

| Driver | OpenDX | Wine (DXVK) | DirectX |
| --- | ---: | ---: | ---: |
| `xe` · Intel UHD Graphics 770 | 640 × 480 · **29,481 FPS**<br>1280 × 720 · **14,435 FPS** | 640 × 480 · **9,324 FPS**<br>1280 × 720 · **4,750 FPS** | 640 × 480 · **18,266 FPS**<br>1280 × 720 · **8,442 FPS** |
| `i915` · Intel UHD Graphics 770 | Pending measurement | Pending measurement | Pending measurement |
| `amdgpu` · AMD Radeon | Pending measurement | Pending measurement | Pending measurement |
| `nouveau` · NVIDIA GeForce | Pending measurement | Pending measurement | Pending measurement |
| `vmwgfx` | | | |
| `bochs` | | | |

The `xe` measurements used Intel UHD Graphics 770 (Core i9-14900K, 32 EUs, up to 1.65 GHz). Each table value is the median of 30 one-second readings across three runs after warm-up. OpenDX and Wine 11.0 with DXVK 3.2 ran on native Wayland in an isolated Weston session using the Intel GPU. DirectX ran on Windows 10 Pro (build 10240) in VirtualBox 7.2.20 with Guest Additions and VBoxSVGA 3D acceleration. The VirtualBox Graphics Adapter (WDDM) uses the host UHD 770 through VirtualBox's DXVK 2.6.2 backend. All three ran the same sample with immediate presentation. FPS counts successful `Present` calls. [Benchmark instructions](./BENCHMARKING.md) · [Intel GPU specifications](https://www.intel.com/content/www/us/en/products/sku/236773/intel-core-i9-processor-14900k-36m-cache-up-to-6-00-ghz/specifications.html)

The `i915` backend has an initial implementation for PCI ID `8086:a780` and awaits hardware validation. The `amdgpu` and `nouveau` backends are still pending.

## [Join the OpenDX Community](https://github.com/EduApps-CDG/OpenDX/discussions)
If you are interested in contributing to OpenDX or just want to stay up-to-date on the project, please join the community and share your toughts.

## Give us a Star and Contribute
If you like OpenDX, please give us a star on GitHub. This will help us to attract more users and contributors.

Active contributors will also appear here:

<a href = "https://github.com/EduApps-CDG/OpenDX/graphs/contributors">
  <img src = "https://contrib.rocks/image?repo=EduApps-CDG/OpenDX" align="center"/>
</a>

Join us on our journey to bring DirectX to Linux!
