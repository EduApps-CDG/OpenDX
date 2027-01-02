// OpenDX DRI stub generator SHA-256: 1e283310a44b0fec54a2806d17241777bfa0e30ca98caf57f3fbfc900fbaa153
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::IASetInputLayout and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetInputLayout not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
