// OpenDX DRI stub generator SHA-256: 7cceba3cc2b15f042f9cae2c6673ea2512a6d466c44d0b29e0f3e7492492519b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11SamplerState::GetDesc and returns a safe fallback. */
void WINAPI ID3D11SamplerStateStub::GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11SamplerState::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
