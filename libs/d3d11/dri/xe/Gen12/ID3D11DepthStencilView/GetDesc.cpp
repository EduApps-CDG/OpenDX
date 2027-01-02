// OpenDX DRI stub generator SHA-256: b808bbf5e100bdab1d5117ff11b7af143f8ece2310c7bccf3d2d8b52de594f89
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DepthStencilView::GetDesc and returns a safe fallback. */
void WINAPI ID3D11DepthStencilViewStub::GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11DepthStencilView::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
