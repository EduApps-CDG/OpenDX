// OpenDX DRI stub generator SHA-256: 1570351a305149986cfe33835a77c6f3d64fcf9d0a44fcd2234df56500961c23
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::ClearRenderTargetView to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearRenderTargetView(::ID3D11DeviceContext& receiver, ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::ClearRenderTargetView(receiver, pRenderTargetView, ColorRGBA);
}

} // namespace odx::dri::d3d11::xe::XeHpc
