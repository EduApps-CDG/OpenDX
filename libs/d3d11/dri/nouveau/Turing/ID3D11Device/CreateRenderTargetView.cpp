// OpenDX DRI stub generator SHA-256: 84fe6fcc6c561b5ff41c2f1ad2e50f5f3337f56307038f2961240dbafe7d7eb2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateRenderTargetView and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateRenderTargetView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) { //@stub
    std::fputs("Method ID3D11Device::CreateRenderTargetView not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppRTView) *ppRTView = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
