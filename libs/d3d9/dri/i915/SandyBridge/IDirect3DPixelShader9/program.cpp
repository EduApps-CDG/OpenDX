// OpenDX DRI stub generator SHA-256: e9de392e1768e37503c13e4afb3c35cff39c8155f61a0642e605dd85baa1d71c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DPixelShader9::program and returns a safe fallback. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    std::fputs("Method IDirect3DPixelShader9::program not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::i915::SandyBridge
