// OpenDX DRI stub generator SHA-256: 22978083f69f81bd30b600e7249ae92fe2ae8af1fbd7c9ec75d9babb71c52a4e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11RasterizerState::GetDesc and returns a safe fallback. */
void WINAPI ID3D11RasterizerStateStub::GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11RasterizerState::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
