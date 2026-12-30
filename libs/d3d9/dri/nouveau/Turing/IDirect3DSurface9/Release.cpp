// OpenDX DRI stub generator SHA-256: 55bc38c61b57a3c64e08fd3ff7fa1c0e37cd1cf8dabc16b7a6c71d6ed09ae9e4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DSurface9::Release and returns a safe fallback. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    std::fputs("Method IDirect3DSurface9::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::nouveau::Turing
