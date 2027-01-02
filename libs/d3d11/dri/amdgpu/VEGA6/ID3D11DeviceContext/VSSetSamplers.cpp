// OpenDX DRI stub generator SHA-256: d1672f22b4afd9e0506d5968078c2fc2fe4d5869cf957008385680e1ecfe7691
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::VSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
