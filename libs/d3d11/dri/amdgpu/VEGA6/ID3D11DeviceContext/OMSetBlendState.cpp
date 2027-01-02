// OpenDX DRI stub generator SHA-256: 99c1f646871bb6f7f8caeb502386fc460dfd4f3b9a0f42f8144f861035313120
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::OMSetBlendState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMSetBlendState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
