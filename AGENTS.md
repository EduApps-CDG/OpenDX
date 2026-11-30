# OpenDX

OpenDX is a DirectX implementation for Linux. The native code uses C and C++ with CMake, GTK 4, and libdrm.

## Repository layout

- `libs/` contains the libraries, including the Direct3D 9 backends in `libs/d3d9/`. Each subdir represents each `dll` file, needing to create a new project inside if there's no relative yet (exclusive for DirectX's libraries. Functions that DirectX depends on will be implemented inside OpenDX).
- `include/` contains shared headers. See the [OpenDX SDK headers guide](include/compat/README.md) when editing application-facing interfaces.
- `tools/` Contains DirectX's executable tools reinplementations.
- `tests/` contains the graphical example built as `sample`.

## Code style

- Follow the structure and conventions of nearby files. When changing native implementations, preserve the signatures, calling conventions, and symbols of DirectX interfaces.
- In C++ classes, follow the Java-inspired style in [`idirect3d9_base.hpp`](libs/d3d9/idirect3d9_base.hpp). Repeat the access specifier on the same line as each member declaration, with no space after the colon. Use forms such as `public:static`, `private:void`, and `protected:IDirect3DDevice9*`. This applies to constructors and fields as well.
- Document every function or method with a comment in english. Describe its purpose and, where relevant, its return contract, resource ownership, or side effects.
- DO NOT RECREATE WINDOWS. We're creating a DirectX reimplementation. Needed Windows functions must be minimal, even if inaccurate.

## Build and verification

- With the dependencies installed, build from the repository root with `cmake -S . -B build && cmake --build build`.
- The workflow in `CONTRIBUTING.md` uses `./build.sh`, which may invoke `sudo` to install dependencies.
- For a manual check, run `source ./setpath.sh` from the repository root, then run `dxdiag` or `sample`, depending on what changed. For graphics backend changes, report which driver you used for verification.
