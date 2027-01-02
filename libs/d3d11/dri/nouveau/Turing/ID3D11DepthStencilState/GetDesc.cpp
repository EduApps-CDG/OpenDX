// OpenDX DRI stub generator SHA-256: 43fcf25ddfbc2da8a33d0de333d64ee007dcc066cca8ce455d444c3670e5dc86
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DepthStencilState::GetDesc and returns a safe fallback. */
void WINAPI ID3D11DepthStencilStateStub::GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11DepthStencilState::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
