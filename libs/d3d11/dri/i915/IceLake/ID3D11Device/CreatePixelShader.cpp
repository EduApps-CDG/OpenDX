// OpenDX DRI stub generator SHA-256: 00346a3a08ec0efb032d3f7fb4a7e63ef3e9abc8f193bd7732a9fa4fe0f5245e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Device::CreatePixelShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreatePixelShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11PixelShader ** ppPixelShader) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceStub::CreatePixelShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppPixelShader);
}

} // namespace odx::dri::d3d11::i915::IceLake
