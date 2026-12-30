// OpenDX DRI stub generator SHA-256: 68dc12838456d104641f5184f929d362a1612d2cca0427098b9012016d48191d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DPixelShader9::program and returns a safe fallback. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    std::fputs("Method IDirect3DPixelShader9::program not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::xe::Gen12
