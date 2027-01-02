// OpenDX DRI stub generator SHA-256: 4c47026bb8f85209bf677e499b3ddfeed59d8fb65d802d4a3017424607d05fa2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11RenderTargetView::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) { //@stub
    std::fputs("Method ID3D11RenderTargetView::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
