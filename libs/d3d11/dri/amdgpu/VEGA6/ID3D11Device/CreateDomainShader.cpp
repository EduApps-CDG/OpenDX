// OpenDX DRI stub generator SHA-256: c8139fd918c69816085e4ccabefecf50f0ef8810a695c29edbcedc01a5cee9d6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateDomainShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateDomainShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11DomainShader ** ppDomainShader) { //@stub
    std::fputs("Method ID3D11Device::CreateDomainShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppDomainShader) *ppDomainShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
