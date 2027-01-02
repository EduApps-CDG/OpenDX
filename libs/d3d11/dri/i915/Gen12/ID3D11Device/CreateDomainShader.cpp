// OpenDX DRI stub generator SHA-256: 9f281ef8452a2291ee79912da04b5cf1e2ce922b2fe5d6b35ff400befc165433
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Device::CreateDomainShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDomainShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11DomainShader ** ppDomainShader) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceStub::CreateDomainShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppDomainShader);
}

} // namespace odx::dri::d3d11::i915::Gen12
