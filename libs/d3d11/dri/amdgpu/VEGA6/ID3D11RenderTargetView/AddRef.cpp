// OpenDX DRI stub generator SHA-256: 779fb6fa9a3dde07638f0f6d1862925f607cc792ccbbfbcf493d73b6b4670697
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11RenderTargetView::AddRef. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RenderTargetView_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
