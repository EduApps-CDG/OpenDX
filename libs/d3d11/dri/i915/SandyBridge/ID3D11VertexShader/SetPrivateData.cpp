// OpenDX DRI stub generator SHA-256: 852a0275a6f46a9f3b8ef4555ab0d72b7c07f29c010a3b1ddef8b712550b0d47
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11VertexShader::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11VertexShaderStub::SetPrivateData(::ID3D11VertexShader& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11VertexShader::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
