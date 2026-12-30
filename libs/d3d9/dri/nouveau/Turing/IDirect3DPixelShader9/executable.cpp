// OpenDX DRI stub generator SHA-256: b8b8eab653d6599cbb2a82db6dd5bf68e86e18e430cbe983965c38c90f6f0917
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DPixelShader9::executable and returns a safe fallback. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    std::fputs("Method IDirect3DPixelShader9::executable not implemented\n", stderr);
    return nullptr;
}

} // namespace odx::dri::d3d9::nouveau::Turing
