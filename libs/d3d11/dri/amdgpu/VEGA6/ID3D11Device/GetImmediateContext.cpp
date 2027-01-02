// OpenDX DRI stub generator SHA-256: e812ab2083d0d33c3603403eff0927b49e3eba00f98904db0bb93d14eb634714
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::GetImmediateContext and returns a safe fallback. */
void WINAPI ID3D11DeviceStub::GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) { //@stub
    std::fputs("Method ID3D11Device::GetImmediateContext not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
