// OpenDX DRI stub generator SHA-256: c0f965751f08f592337a264e2e9766977baee6637532bcaa003f565813171b53
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::VSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSSetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
