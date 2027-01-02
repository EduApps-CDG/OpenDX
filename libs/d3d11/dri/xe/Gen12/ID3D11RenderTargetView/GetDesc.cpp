// OpenDX DRI stub generator SHA-256: 5139a8c9f7e18b3a96e428a3b5c248bdae1b7eaaf3a4ac365a9aafb872dfb875
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11RenderTargetView::GetDesc and returns a safe fallback. */
void WINAPI ID3D11RenderTargetViewStub::GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11RenderTargetView::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
