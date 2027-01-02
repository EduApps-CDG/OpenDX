// OpenDX DRI stub generator SHA-256: 2f00b0eed5470679ce0831193b9bcadfd80b735f6b4bd964a8ddd1d4ffcaba1a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11RenderTargetView::GetDesc and returns a safe fallback. */
void WINAPI ID3D11RenderTargetViewStub::GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11RenderTargetView::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
