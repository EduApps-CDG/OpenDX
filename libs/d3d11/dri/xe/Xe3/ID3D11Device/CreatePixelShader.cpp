// OpenDX DRI stub generator SHA-256: 68ea1f1b367120b903b2e34c7314c15425320d910e0ef0dafb85e56853aace01
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Device::CreatePixelShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreatePixelShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11PixelShader ** ppPixelShader) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceStub::CreatePixelShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppPixelShader);
}

} // namespace odx::dri::d3d11::xe::Xe3
