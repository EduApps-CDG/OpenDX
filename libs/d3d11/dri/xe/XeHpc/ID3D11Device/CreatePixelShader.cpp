// OpenDX DRI stub generator SHA-256: d5e54fe44d9d0afd81b1fc87e5281e0fe88efeea9338965bf5287c5468583e43
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Device::CreatePixelShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreatePixelShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11PixelShader ** ppPixelShader) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceStub::CreatePixelShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppPixelShader);
}

} // namespace odx::dri::d3d11::xe::XeHpc
