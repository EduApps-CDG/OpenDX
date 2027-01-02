// OpenDX DRI stub generator SHA-256: 752bbdad1b193e3c58b75c0b685719764334d2afcb496c3fc238b91d1fd539a3
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11PixelShader::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::SetPrivateData(::ID3D11PixelShader& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11PixelShaderStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
