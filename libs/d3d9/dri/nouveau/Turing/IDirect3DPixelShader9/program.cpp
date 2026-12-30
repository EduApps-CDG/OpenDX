// OpenDX DRI stub generator SHA-256: 4d4013464ab3d3c932832eef28b7be7455d93d2c81634b3edd7de12ac29608ed
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DPixelShader9::program and returns a safe fallback. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    std::fputs("Method IDirect3DPixelShader9::program not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::nouveau::Turing
