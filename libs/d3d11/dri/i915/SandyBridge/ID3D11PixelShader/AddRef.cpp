// OpenDX DRI stub generator SHA-256: 666a7f8dcfc2541bc2398680996bc33790c112d0f04f99c6de07ea993988a840
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11PixelShader::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    std::fputs("Method ID3D11PixelShader::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
