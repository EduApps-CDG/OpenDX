// OpenDX DRI stub generator SHA-256: fd6a5f2b12abaaf80c71588fb11b1e95e1ee0a5b0d4b0a9697ca6a7b38fba09c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11RenderTargetView::GetDesc and returns a safe fallback. */
void WINAPI ID3D11RenderTargetViewStub::GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11RenderTargetView::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
