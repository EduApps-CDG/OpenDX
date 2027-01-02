// OpenDX DRI stub generator SHA-256: b9edf1e03533565c1ea744a1d96d810b1a9f408433346db3bdd4a3cdafc90868
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::ClearRenderTargetView and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearRenderTargetView(::ID3D11DeviceContext& receiver, ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearRenderTargetView not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
