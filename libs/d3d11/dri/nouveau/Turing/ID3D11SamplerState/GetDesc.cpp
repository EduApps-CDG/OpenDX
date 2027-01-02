// OpenDX DRI stub generator SHA-256: 1ffbb5686e4666316abc407957ebf32d073bcaaa42df39b84b93051fdf1cb05f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11SamplerState::GetDesc and returns a safe fallback. */
void WINAPI ID3D11SamplerStateStub::GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11SamplerState::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
