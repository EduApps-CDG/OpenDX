// OpenDX DRI stub generator SHA-256: df4b3bb8bc144c2865dbddff4b4e92c229374f9a8a84c9ae0af6d737d049867a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11RenderTargetView::GetResource and returns a safe fallback. */
void WINAPI ID3D11RenderTargetViewStub::GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11RenderTargetView::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
