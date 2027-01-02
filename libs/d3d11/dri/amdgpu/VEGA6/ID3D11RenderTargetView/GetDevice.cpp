// OpenDX DRI stub generator SHA-256: b28a5f77909a45b5deec48e92c51d2e50e83ddb0bef7ced2cf0f3768cc6d067c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11RenderTargetView::GetDevice and returns a safe fallback. */
void WINAPI ID3D11RenderTargetViewStub::GetDevice(::ID3D11RenderTargetView& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11RenderTargetView::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
