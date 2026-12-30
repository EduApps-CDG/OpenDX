// OpenDX DRI stub generator SHA-256: 4bf5644a42f3150bd24f88d78d16d63bd272e4857f5376144f78eddd7246b6c2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DSurface9::AddRef and returns a safe fallback. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    std::fputs("Method IDirect3DSurface9::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::nouveau::Turing
