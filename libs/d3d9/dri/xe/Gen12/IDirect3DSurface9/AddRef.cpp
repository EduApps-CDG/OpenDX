// OpenDX DRI stub generator SHA-256: 745225fbacab3418223c7f50f3e740ce68f06f9b86203b8b1ff72c5583e3571e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DSurface9::AddRef and returns a safe fallback. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    std::fputs("Method IDirect3DSurface9::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::xe::Gen12
