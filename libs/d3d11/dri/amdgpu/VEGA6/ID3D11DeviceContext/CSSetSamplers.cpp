// OpenDX DRI stub generator SHA-256: ff0aeebad1f8b1aac4cbcdbf5478883a92b83c4ea4cffaa76f0bd0d5195019e8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::CSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
