// OpenDX DRI stub generator SHA-256: d84912b1ae32b5ea483e0a68c8e56828ccc22d733293b5a124616a6b549900c4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateDepthStencilView and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc, ID3D11DepthStencilView ** ppDepthStencilView) { //@stub
    std::fputs("Method ID3D11Device::CreateDepthStencilView not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppDepthStencilView) *ppDepthStencilView = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
