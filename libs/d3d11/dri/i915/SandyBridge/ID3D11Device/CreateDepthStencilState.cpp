// OpenDX DRI stub generator SHA-256: fa6c7dcc84e91b421f719ada9ca48356c513f28c73f48489d62cb4a93ff43742
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateDepthStencilState and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilState(::ID3D11Device& receiver, const D3D11_DEPTH_STENCIL_DESC * pDepthStencilDesc, ID3D11DepthStencilState ** ppDepthStencilState) { //@stub
    std::fputs("Method ID3D11Device::CreateDepthStencilState not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppDepthStencilState) *ppDepthStencilState = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
