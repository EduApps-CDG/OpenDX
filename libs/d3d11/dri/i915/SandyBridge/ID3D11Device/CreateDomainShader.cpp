// OpenDX DRI stub generator SHA-256: bfc3d91cdade01f674e751a933b463f555aa59f63d97f114ab2bc41c21dc2bfa
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateDomainShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateDomainShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11DomainShader ** ppDomainShader) { //@stub
    std::fputs("Method ID3D11Device::CreateDomainShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppDomainShader) *ppDomainShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
