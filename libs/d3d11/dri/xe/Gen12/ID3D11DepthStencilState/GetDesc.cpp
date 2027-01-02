// OpenDX DRI stub generator SHA-256: 747a6033b5972ec9c5393c63459009c78e44d7adc5d25c2e487f8a552f129bb5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DepthStencilState::GetDesc and returns a safe fallback. */
void WINAPI ID3D11DepthStencilStateStub::GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11DepthStencilState::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
