// OpenDX DRI stub generator SHA-256: e7efe6c126c077418b12dca76dcb8bc9c3f84b12fcba91c376974fbfc2b00b5d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11RenderTargetView::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) { //@stub
    std::fputs("Method ID3D11RenderTargetView::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
