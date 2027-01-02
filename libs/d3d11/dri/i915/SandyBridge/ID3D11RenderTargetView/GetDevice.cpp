// OpenDX DRI stub generator SHA-256: cfee07f536837d0d799469389d85c54f27db8731b2cc36ec3afa5de6d172759f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11RenderTargetView::GetDevice and returns a safe fallback. */
void WINAPI ID3D11RenderTargetViewStub::GetDevice(::ID3D11RenderTargetView& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11RenderTargetView::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
