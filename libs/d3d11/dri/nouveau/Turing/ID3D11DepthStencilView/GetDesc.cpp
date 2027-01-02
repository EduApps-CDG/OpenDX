// OpenDX DRI stub generator SHA-256: e935eea6c5babc59ed7025b62f20ebdd49fa99b59671d245ce325e5c2a629a9e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DepthStencilView::GetDesc and returns a safe fallback. */
void WINAPI ID3D11DepthStencilViewStub::GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11DepthStencilView::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
