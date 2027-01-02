// OpenDX DRI stub generator SHA-256: b9fa24bb93c98efc67f2aff24c9f16a890826226dfb1eb647799ab8c3740e878
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateRenderTargetView and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateRenderTargetView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) { //@stub
    std::fputs("Method ID3D11Device::CreateRenderTargetView not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppRTView) *ppRTView = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
