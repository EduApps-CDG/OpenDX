// OpenDX DRI stub generator SHA-256: 46355e5205212c255ab53d26e647723de11ee2603ed9aa1caba5ef8750ae7ec5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DepthStencilView::GetResource and returns a safe fallback. */
void WINAPI ID3D11DepthStencilViewStub::GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11DepthStencilView::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
