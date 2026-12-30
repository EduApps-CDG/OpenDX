// OpenDX DRI stub generator SHA-256: f07053365a3b319e82902baec6d9e018c2049755ece1d22279d234b8c41cbcbd
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DSurface9::AddRef and returns a safe fallback. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    std::fputs("Method IDirect3DSurface9::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::i915::SandyBridge
