// OpenDX DRI stub generator SHA-256: be9233e0238f8de13ba8bbd7a55ed63f70e2f21c100745f732d875322e96ee30
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11PixelShader::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::SetPrivateData(::ID3D11PixelShader& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11PixelShaderStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3
