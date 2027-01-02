// OpenDX DRI stub generator SHA-256: 9b276253340c405fdae65f077c24e8a1f90677ff7f92322181b8d7d5fd36f467
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11BlendState::GetDesc and returns a safe fallback. */
void WINAPI ID3D11BlendStateStub::GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11BlendState::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
