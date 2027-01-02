// OpenDX DRI stub generator SHA-256: e267d480f69a81dc9ff3c10d92142723c87486eb0cdf2f432eea8b937fd51034
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11RenderTargetView::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) { //@stub
    std::fputs("Method ID3D11RenderTargetView::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
