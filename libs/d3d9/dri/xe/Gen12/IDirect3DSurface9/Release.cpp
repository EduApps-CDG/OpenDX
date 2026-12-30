// OpenDX DRI stub generator SHA-256: dcdd7bcea2671bc281d2ba42dc2587fa9c8e45a6fd77f8a1a91dd3e6b4e920b1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DSurface9::Release and returns a safe fallback. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    std::fputs("Method IDirect3DSurface9::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::xe::Gen12
