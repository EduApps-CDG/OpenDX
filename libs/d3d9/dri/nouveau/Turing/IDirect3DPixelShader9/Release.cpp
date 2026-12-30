// OpenDX DRI stub generator SHA-256: ec69e2af077071f39653e21e8fb10d4f41573ea8f9e67eedeb07d3be316ced1b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DPixelShader9::Release and returns a safe fallback. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    std::fputs("Method IDirect3DPixelShader9::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::nouveau::Turing
