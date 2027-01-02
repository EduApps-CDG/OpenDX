// OpenDX DRI stub generator SHA-256: 7b325304c8c9406c23307aad767b55c272c1977dc6e47d6c6f829263c8af14aa
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateComputeShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateComputeShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11ComputeShader ** ppComputeShader) { //@stub
    std::fputs("Method ID3D11Device::CreateComputeShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppComputeShader) *ppComputeShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
