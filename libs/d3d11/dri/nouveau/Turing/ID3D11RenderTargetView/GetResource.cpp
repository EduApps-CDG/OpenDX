// OpenDX DRI stub generator SHA-256: ef430431aba066d6745b2092ebff54f61ecb40155bb612b88782b72f48bd7645
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11RenderTargetView::GetResource and returns a safe fallback. */
void WINAPI ID3D11RenderTargetViewStub::GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11RenderTargetView::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
