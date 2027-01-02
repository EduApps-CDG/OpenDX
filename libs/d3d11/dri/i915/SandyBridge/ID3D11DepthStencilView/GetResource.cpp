// OpenDX DRI stub generator SHA-256: 52f94ff49fa80d49930d9f7cd8c164b3d8600e6eacd6ce1ef98bddfb4847fa53
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DepthStencilView::GetResource and returns a safe fallback. */
void WINAPI ID3D11DepthStencilViewStub::GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11DepthStencilView::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
