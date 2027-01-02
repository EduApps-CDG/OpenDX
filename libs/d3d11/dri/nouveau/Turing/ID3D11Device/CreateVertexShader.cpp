// OpenDX DRI stub generator SHA-256: 4193a92fd1c0eb506e6efac3d5a38109fc9731919a71f4ad7305f8339d57634c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateVertexShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateVertexShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11VertexShader ** ppVertexShader) { //@stub
    std::fputs("Method ID3D11Device::CreateVertexShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppVertexShader) *ppVertexShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
