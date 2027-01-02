// OpenDX DRI stub generator SHA-256: 42c079003fb11e7f686930cb690ded5b65c25ca1052f3b9ed2d87ca60576a93b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DepthStencilState::GetDesc and returns a safe fallback. */
void WINAPI ID3D11DepthStencilStateStub::GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11DepthStencilState::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
