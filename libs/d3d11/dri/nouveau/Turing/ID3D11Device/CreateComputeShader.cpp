// OpenDX DRI stub generator SHA-256: f97d51024a1a1ed0537db80feff9b8230b3a0d17896c34fdf8e14680917465bb
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateComputeShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateComputeShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11ComputeShader ** ppComputeShader) { //@stub
    std::fputs("Method ID3D11Device::CreateComputeShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppComputeShader) *ppComputeShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
