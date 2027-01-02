// OpenDX DRI stub generator SHA-256: 6687f5199261099b91549736e50d9634e8affdbd0396a8bf0ef74dfa42332a57
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::VSGetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSGetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
