# OpenDX SDK headers

Edit the Win32 and COM compatibility headers in this directory. CMake copies
them byte for byte into the SDK. In particular, `windows.h` defines `HWND` as
`GtkWidget*` intentionally.

The shared library contracts live in
[`libs/d3d9/api`](../../libs/d3d9/api), [`libs/d3d11/api`](../../libs/d3d11/api), [`libs/d3d12/api`](../../libs/d3d12/api),
[`libs/dxgi/api`](../../libs/dxgi/api), [`libs/d3dcompiler/api`](../../libs/d3dcompiler/api),
[`libs/dsetup/api`](../../libs/dsetup/api), and [`libs/opendx/api`](../../libs/opendx/api).
CMake stages these headers alongside
the compatibility headers, then builds the libraries and tools against them.
To update a public header, edit its source and rebuild.

```sh
cmake -S . -B build
cmake --build build
cmake --install build --prefix /path/to/opendx
```

When building an external C++ application, add `build/opendx/prod_include`
to the include path for a build-tree SDK, or `/path/to/opendx/usr/include`
for an installed SDK. Link the OpenDX libraries used by the application from
`build/opendx/lib` or `/path/to/opendx/usr/lib`, respectively. Use
`pkg-config --cflags --libs gtk4 libdrm` for the system dependency flags.
