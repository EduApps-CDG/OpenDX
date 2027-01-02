// OpenDX DRI stub generator SHA-256: 9f7ae90bb9c3bd36fd7762f38a698df0803c8ee452fb352223e77898cdc564fb
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateVertexShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateVertexShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11VertexShader ** ppVertexShader) { //@stub
    std::fputs("Method ID3D11Device::CreateVertexShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppVertexShader) *ppVertexShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
