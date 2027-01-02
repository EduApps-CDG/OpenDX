// OpenDX DRI stub generator SHA-256: 61d0ced5e0ded4ad2578486a5047f35b5d6fbc8a207a6262437ebd87e99642f3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateComputeShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateComputeShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11ComputeShader ** ppComputeShader) { //@stub
    std::fputs("Method ID3D11Device::CreateComputeShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppComputeShader) *ppComputeShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
