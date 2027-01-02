// OpenDX DRI stub generator SHA-256: 7a3f1a169a43cce4a7dfb380986e46932f7ffef652fbbd922eec06423f8418b2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::PSGetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSGetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
