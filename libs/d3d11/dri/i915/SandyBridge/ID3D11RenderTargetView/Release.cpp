// OpenDX DRI stub generator SHA-256: bf3d60fdb819c39a459ba0acfa339b6554ecad037aea140fee666ccdceaa8d3a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11RenderTargetView::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    std::fputs("Method ID3D11RenderTargetView::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
