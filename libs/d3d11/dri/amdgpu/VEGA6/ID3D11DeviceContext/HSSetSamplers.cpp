// OpenDX DRI stub generator SHA-256: cc756f9414fed1da4f4a666e47298570c448b2e35fc15ef550da65cb9aa4af6a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::HSSetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSSetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
