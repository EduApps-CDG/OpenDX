// OpenDX DRI stub generator SHA-256: 538e2e4de48b80d3b3248edac656e9b6f48e4b316ac1671ee376ed0cad2e62de
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::CSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSSetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader * pComputeShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
