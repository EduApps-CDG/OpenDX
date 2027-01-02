// OpenDX DRI stub generator SHA-256: c7250f6a6bcc4c38d29d89ebd17efd4939f73a3657c1085444f92cd088b7bfb4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::ClearRenderTargetView and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearRenderTargetView(::ID3D11DeviceContext& receiver, ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearRenderTargetView not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
