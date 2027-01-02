// OpenDX DRI stub generator SHA-256: c215560ae62157ca8b50be0132818f97dd6b4fdb43ff519e389aa5d2d6b0f158
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11VertexShader::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::GetPrivateData(::ID3D11VertexShader& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11VertexShaderStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
