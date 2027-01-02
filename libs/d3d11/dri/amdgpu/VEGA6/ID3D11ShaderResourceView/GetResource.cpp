// OpenDX DRI stub generator SHA-256: 09d87cc41977cfc930686ee3736f74913b6c9f6cadab449ace390b3d4efb60bd
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11ShaderResourceView::GetResource and returns a safe fallback. */
void WINAPI ID3D11ShaderResourceViewStub::GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
