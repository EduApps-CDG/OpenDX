// OpenDX DRI stub generator SHA-256: 62d25bd6e40376ced398d84414eb175435d7b418bd9616731edd4733591fd216
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11VertexShader::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    std::fputs("Method ID3D11VertexShader::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
