// OpenDX DRI stub generator SHA-256: 3ae1abfc0c63543466dcbf34b4aca44ae2a4002fd202dc251fc5ebe4cc7a8909
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11PixelShader::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    std::fputs("Method ID3D11PixelShader::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
