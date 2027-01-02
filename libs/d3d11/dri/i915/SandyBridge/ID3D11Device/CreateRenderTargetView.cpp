// OpenDX DRI stub generator SHA-256: b8b372461654f7c0858bd28157990387b0c99a8192bfacf152177456ff641e7d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateRenderTargetView and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateRenderTargetView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) { //@stub
    std::fputs("Method ID3D11Device::CreateRenderTargetView not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppRTView) *ppRTView = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
