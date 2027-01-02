// OpenDX DRI stub generator SHA-256: 05333bae263d0060e7bb9b95dcd73aa691d476fd03c2750b21a3eba2219bf702
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DepthStencilView::GetDesc and returns a safe fallback. */
void WINAPI ID3D11DepthStencilViewStub::GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11DepthStencilView::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
