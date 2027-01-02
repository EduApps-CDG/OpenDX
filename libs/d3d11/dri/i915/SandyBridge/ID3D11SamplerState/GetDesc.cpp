// OpenDX DRI stub generator SHA-256: 03b575a40661690bdf58f9ac7ff941b4219930f28c571b60fba9cd18f08c9c9a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11SamplerState::GetDesc and returns a safe fallback. */
void WINAPI ID3D11SamplerStateStub::GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11SamplerState::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
