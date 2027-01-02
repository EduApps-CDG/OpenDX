// OpenDX DRI stub generator SHA-256: 0d9eec4418b882fecf4bb0b406b9ab96a62d135cf9a35fc2eda8e0a3b2dccbd0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11PixelShader::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::GetPrivateData(::ID3D11PixelShader& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11PixelShaderStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3
