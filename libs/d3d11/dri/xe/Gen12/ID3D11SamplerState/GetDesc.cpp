// OpenDX DRI stub generator SHA-256: d07e9cdcb181a2362bc37d88d0bae1d59fad6a8f125e0faa36265a50b48b36cc
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11SamplerState::GetDesc and returns a safe fallback. */
void WINAPI ID3D11SamplerStateStub::GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11SamplerState::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
