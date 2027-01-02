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

### Historical Direct3D 12 cube benchmark

| OpenDX on Linux | Wine with VKD3D-Proton and DXVK |
| --- | --- |
| ![OpenDX renders the Direct3D 12 textured cube](./img/d3d12cube-opendx.png) | ![Wine renders the Direct3D 12 textured cube at the same pose](./img/d3d12cube-wine.png) |

Fixed-pose captures of `d3d12cube` at 640 × 480 on Intel UHD Graphics 770. The benchmark runs the rotating cube separately in each runtime.

[D3D12Cube results](./tests/d3d12cube/README.md#benchmark-results) · [D3D9 sample results](./tests/d3d9cube/README.md#colored-square-sample-results) · [Benchmark tutorial](./BENCHMARKING.md)

## Native Direct3D 11

The initial D3D11 subset shares OpenDX's own SM5 decoder and native rendering
infrastructure, without D3D12, vkd3d-shader or DXVK dependencies.
See [build, simulation and tests](tests/d3d11cube/README.md).

## OpenDX for Wine (experimental)

Download the Wine ZIP from [Releases](https://github.com/EduApps-CDG/OpenDX/releases) and follow the [installation guide](./libs/wine/package/README.md).

After installation, launch the game as usual with `wine ./program.exe`. With
Wine registered through `binfmt_misc`, you can also run `mangohud ./program.exe`.

## [Join the OpenDX Community](https://discord.gg/QrAZPVQf8m)
If you are interested in contributing to OpenDX or just want to stay up-to-date on the project, please join the Discord community and share your toughts.

## Give us a Star and Contribute
If you like OpenDX, please give us a star on GitHub. This will help us to attract more users and contributors.

Active contributors will also appear here:

<a href = "https://github.com/EduApps-CDG/OpenDX/graphs/contributors">
  <img src = "https://contrib.rocks/image?repo=EduApps-CDG/OpenDX" align="center"/>
</a>

Join us on our journey to bring DirectX to Linux!
