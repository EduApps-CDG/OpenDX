// OpenDX DRI stub generator SHA-256: b2f413eecb83f9df9558241495aa7fcdef4e6be918541e8dca37a3b39a7d83f5
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11VertexShader::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::GetPrivateData(::ID3D11VertexShader& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11VertexShaderStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3p
