// OpenDX DRI stub generator SHA-256: ea008fa0560d48dab72016ab64f46f0d10e9998cce203c0eb5be59ba485522fb
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DepthStencilView::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    std::fputs("Method ID3D11DepthStencilView::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
