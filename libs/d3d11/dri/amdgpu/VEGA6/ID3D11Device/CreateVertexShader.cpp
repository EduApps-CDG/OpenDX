// OpenDX DRI stub generator SHA-256: 405d7200306d7935a7d5e76945dca2aa6ef8de51ede05b5a897691eab802bc37
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateVertexShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateVertexShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11VertexShader ** ppVertexShader) { //@stub
    std::fputs("Method ID3D11Device::CreateVertexShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppVertexShader) *ppVertexShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
