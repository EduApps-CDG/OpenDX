// OpenDX DRI stub generator SHA-256: 3ec2145c25dc393f8a7cbed4dc5de81d2b22f5add76d55997af517de9934f6b0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DPixelShader9::executable and returns a safe fallback. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    std::fputs("Method IDirect3DPixelShader9::executable not implemented\n", stderr);
    return nullptr;
}

} // namespace odx::dri::d3d9::xe::Gen12
