// OpenDX DRI stub generator SHA-256: 422f5e89214f089f19e28d361a18879a84d798cd5cdf772434e32242189e934b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::GenerateMips and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GenerateMips(::ID3D11DeviceContext& receiver, ID3D11ShaderResourceView * pShaderResourceView) { //@stub
    std::fputs("Method ID3D11DeviceContext::GenerateMips not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
