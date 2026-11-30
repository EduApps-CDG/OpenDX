# libopendx.so
Here goes everything that's not part of DirectX library.
Some examples are:
* DLL files that DirectX depends on will be turned into `libopendx.so`
such as kernel32.dll.
* Essential functions and definitions for software compatibility, including
  the Win32 API. The [SDK headers guide](../../include/compat/README.md)
  describes where the headers live and how CMake stages them. (only basic functions will be implemented. We will NOT recreate windows).

All of these examples will be built in a single library and that's what
`libopendx.so` does.

The main file is [`./opendx.cpp`](./opendx.cpp)
