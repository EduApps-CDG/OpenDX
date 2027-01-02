// OpenDX DRI stub generator SHA-256: d3b23decaec3ae4ee2e9bf49390f3c52eba62e649b815a4e8f7d423baca57602
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::ClearRenderTargetView. */
void WINAPI ID3D11DeviceContextStub::ClearRenderTargetView(::ID3D11DeviceContext& receiver, ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_ClearRenderTargetView(receiver, pRenderTargetView, ColorRGBA);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
