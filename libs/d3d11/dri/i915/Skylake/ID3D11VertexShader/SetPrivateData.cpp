// OpenDX DRI stub generator SHA-256: af845c9d0126d71e33c7e4844af1ad24fc475ed8c3b321cc7354dd2e1b003c8b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11VertexShader::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::SetPrivateData(::ID3D11VertexShader& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11VertexShaderStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Skylake
