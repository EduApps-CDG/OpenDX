// OpenDX DRI stub generator SHA-256: 80981744d920e48554f7e02627d55bea23757d5980958c3920ab8abf53821bff
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11PixelShader::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::SetPrivateDataInterface(::ID3D11PixelShader& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11PixelShaderStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3p
