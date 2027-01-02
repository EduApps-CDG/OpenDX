// OpenDX DRI stub generator SHA-256: 8999344fddf9ab7ba43c7b4d6df8030a9102030d19767e673ed5bddd3f056eda
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11RenderTargetView::Release. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
