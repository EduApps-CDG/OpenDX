// OpenDX DRI stub generator SHA-256: c6753005578acf305a696f45312599820447b1805d0f84ea03b1d749419ff5ff
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11ShaderResourceView::GetDevice and returns a safe fallback. */
void WINAPI ID3D11ShaderResourceViewStub::GetDevice(::ID3D11ShaderResourceView& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
