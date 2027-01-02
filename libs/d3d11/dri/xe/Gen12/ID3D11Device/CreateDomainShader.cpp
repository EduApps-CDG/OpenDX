// OpenDX DRI stub generator SHA-256: 727d5164758b25efa5fc652910846f7a2f3b140a3bb054413739c534084a7b5b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateDomainShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateDomainShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11DomainShader ** ppDomainShader) { //@stub
    std::fputs("Method ID3D11Device::CreateDomainShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppDomainShader) *ppDomainShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
