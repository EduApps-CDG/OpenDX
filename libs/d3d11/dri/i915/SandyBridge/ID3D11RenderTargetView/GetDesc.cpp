// OpenDX DRI stub generator SHA-256: 034781d69f514a0a688900da5861235a335e4c3c29370ffd57a0912422a430c1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11RenderTargetView::GetDesc and returns a safe fallback. */
void WINAPI ID3D11RenderTargetViewStub::GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11RenderTargetView::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
