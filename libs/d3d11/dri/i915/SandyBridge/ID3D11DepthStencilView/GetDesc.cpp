// OpenDX DRI stub generator SHA-256: 115fdc021b627e531935cfc8bb7bc27f102237dffc6d0e442bc0eeb0e9efa52b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DepthStencilView::GetDesc and returns a safe fallback. */
void WINAPI ID3D11DepthStencilViewStub::GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11DepthStencilView::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
