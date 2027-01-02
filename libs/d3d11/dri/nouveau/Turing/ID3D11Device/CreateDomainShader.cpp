// OpenDX DRI stub generator SHA-256: 6dd4912002fcec2a8fdf1e19f48767ed2dc091e589a00afc6db0f585c50d65f5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateDomainShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateDomainShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11DomainShader ** ppDomainShader) { //@stub
    std::fputs("Method ID3D11Device::CreateDomainShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppDomainShader) *ppDomainShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
