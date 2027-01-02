// OpenDX DRI stub generator SHA-256: 4481404a5e436a055fac9f8965ec0a55a6ec4753a261cc799105970411bf69d2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11RenderTargetView::GetDevice. */
void WINAPI ID3D11RenderTargetViewStub::GetDevice(::ID3D11RenderTargetView& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
