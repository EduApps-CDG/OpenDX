// OpenDX DRI stub generator SHA-256: 0502b6f4081947670173ea6faf448e218cb1600d0f1dd4a825941c47fdadcb40
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DepthStencilView::GetResource and returns a safe fallback. */
void WINAPI ID3D11DepthStencilViewStub::GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11DepthStencilView::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
