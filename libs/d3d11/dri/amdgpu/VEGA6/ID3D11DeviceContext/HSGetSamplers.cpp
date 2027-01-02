// OpenDX DRI stub generator SHA-256: 82403b5ade0b758b51a63b3e3cfcc610c16ba5b03837c976dab6975d79ff8f9e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::HSGetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSGetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
