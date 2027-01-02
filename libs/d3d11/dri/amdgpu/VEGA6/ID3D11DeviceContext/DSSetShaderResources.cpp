// OpenDX DRI stub generator SHA-256: 4a2388c88d584c09eeea0ae4010e98fe4a22010eb038c38be45c41aa831827d1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::DSSetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSSetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
