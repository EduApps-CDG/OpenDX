// OpenDX DRI stub generator SHA-256: 6a0298645fafb3f20d75605840e8a64a60648e15078f96d332fa5da7ad1dcbeb
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11VertexShader::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::GetPrivateData(::ID3D11VertexShader& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11VertexShaderStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Broadwell
