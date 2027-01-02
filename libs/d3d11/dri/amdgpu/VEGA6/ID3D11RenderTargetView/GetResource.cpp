// OpenDX DRI stub generator SHA-256: 6a09069bcf9ad457a5ec012892b75c4832cd864d6749dd3a7a4e6cab30ca90f6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11RenderTargetView::GetResource and returns a safe fallback. */
void WINAPI ID3D11RenderTargetViewStub::GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11RenderTargetView::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
