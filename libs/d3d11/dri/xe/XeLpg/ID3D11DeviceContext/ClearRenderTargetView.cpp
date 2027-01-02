// OpenDX DRI stub generator SHA-256: 70df28001e52bf8fcf82a2b5b2c4f90405cc8b6fe9405a531179586b4158ca33
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::ClearRenderTargetView to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearRenderTargetView(::ID3D11DeviceContext& receiver, ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::ClearRenderTargetView(receiver, pRenderTargetView, ColorRGBA);
}

} // namespace odx::dri::d3d11::xe::XeLpg
