// OpenDX DRI stub generator SHA-256: 9e771ffff76f76c4785530c91e9eb0783cce929a303964e21298627246e2be70
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DepthStencilView::GetResource and returns a safe fallback. */
void WINAPI ID3D11DepthStencilViewStub::GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11DepthStencilView::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
