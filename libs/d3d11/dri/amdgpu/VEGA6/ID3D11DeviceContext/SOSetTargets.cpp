// OpenDX DRI stub generator SHA-256: 67c1861a5b47b43b910a7346e9ec37c99a62888edcc749d22ced332d0ddad1e4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::SOSetTargets and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SOSetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer *const * ppSOTargets, const unsigned int * pOffsets) { //@stub
    std::fputs("Method ID3D11DeviceContext::SOSetTargets not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
