// OpenDX DRI stub generator SHA-256: 817c922372c565804503ebc4c3a7020595b46742445fe31bea33840195a0c9cb
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::ClearRenderTargetView. */
void WINAPI ID3D11DeviceContextStub::ClearRenderTargetView(::ID3D11DeviceContext& receiver, ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_ClearRenderTargetView(receiver, pRenderTargetView, ColorRGBA);
}

} // namespace odx::dri::d3d11::nouveau::Turing
