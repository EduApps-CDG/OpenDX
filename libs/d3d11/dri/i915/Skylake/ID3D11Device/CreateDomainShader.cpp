// OpenDX DRI stub generator SHA-256: f57b27beaf8415bc8527d4892e4e42921bf46e5284b3374175ce1b427dab7bc9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Device::CreateDomainShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDomainShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11DomainShader ** ppDomainShader) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceStub::CreateDomainShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppDomainShader);
}

} // namespace odx::dri::d3d11::i915::Skylake
