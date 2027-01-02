// OpenDX DRI stub generator SHA-256: 397b4f9ecb058e52ae1f69ac71b071042e40d72947ea8132d2fe6e599fda3bee
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateComputeShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateComputeShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11ComputeShader ** ppComputeShader) { //@stub
    std::fputs("Method ID3D11Device::CreateComputeShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppComputeShader) *ppComputeShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
