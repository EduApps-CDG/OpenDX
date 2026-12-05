# OpenDX
DirectX implementation for Linux in C/C++ using CMake, GTK4, and `libdrm`, calling kernel's native drivers directly.

## File-Level Overrides (`AGENT INSTRUCTIONS`)
- Check target files for `AGENT INSTRUCTIONS` comments before editing; follow them over general rules here when they conflict.

## Repository layout
- `libs/`: DirectX library reimplementations (e.g., `d3d9`), one subdirectory per DLL. Add a subdirectory only for a new DirectX library; implement needed DirectX dependencies inside OpenDX.
- `include/`: Shared headers. Follow `compat/README.md` when changing public interfaces.
- `tools/`: DirectX and dev tools (e.g., `dxdiag`, `mangohud`).
- `tests/`: Sample and test targets (e.g., `d3d9cube`, `d3d12cube`, benchmark functions).

## Code style
- Match nearby conventions; keep DirectX interface signatures, calling conventions, and exported symbols intact.
- C++ classes follow [`idirect3d9_base.hpp`](libs/d3d9/idirect3d9_base.hpp): repeat the access specifier on each member, constructor, and field line with no space after the colon (e.g., `public:static`, `private:void`, `protected:IDirect3DDevice9*`).
- Keep Windows shims minimal and scoped to DirectX—do not recreate a Windows OS layer.
- Write commits, function comments, and method comments in English, noting purpose, return contract, ownership, and side effects when relevant.
- Add a comment roughly every 4–8 lines in non-trivial logic and before each `if`, `else`, `while`, and `for` (skipping repetitive, self-explanatory code).

## Optimization
1. After reaching the desired latency (or it couldn't be reached), use Bitwise ((BMI1/2), SIMD (AVX2, FMA3, SSE4.2) functions in order to get competitive latency.
2. If the desired code doesn't reach expected latency after step 1, you may want to create a GPU specific code using IOCTLs in the subproject's `dri/[driver]/[generation]` code (dont touch code made for other gpu than the host gpu unless told to).

## Build and verification
- With the dependencies installed, build from the repository root with `cmake -S . -B build && cmake --build build`.
- `CONTRIBUTING.md` also explains the acceptance criteria for contributions, including the need for a working build and passing tests. Critea:
- - `dri` code must test latency BEFORE and AFTER the change. It should also test latency against DXVK if possible. If a regression is found, it must be optimized or explained why it was not optimized or expected to be optimized.
- - In the end of the run, you must show the user a table with the latency results with the following cols: 'OpenDX Native', 'OpenDX Wine', 'DXVK Wine'.
