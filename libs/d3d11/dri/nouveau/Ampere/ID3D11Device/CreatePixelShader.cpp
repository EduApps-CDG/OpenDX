// OpenDX DRI stub generator SHA-256: 5a2a8c2ae8dfd85a6c7e279e8e1e10cfc769b52c2d60a4272c51a5aba789a17f
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::CreatePixelShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreatePixelShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11PixelShader ** ppPixelShader) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::CreatePixelShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppPixelShader);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
