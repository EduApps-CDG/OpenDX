// OpenDX DRI stub generator SHA-256: 4125bdd9a5b8fb3e72958cb2b49ba96d67404afb551d0b8343bd21a83f2882bd
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11RenderTargetView::GetResource and returns a safe fallback. */
void WINAPI ID3D11RenderTargetViewStub::GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11RenderTargetView::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
