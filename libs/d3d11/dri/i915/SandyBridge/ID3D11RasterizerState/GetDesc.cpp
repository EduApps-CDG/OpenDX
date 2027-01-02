// OpenDX DRI stub generator SHA-256: d9ffc976d71be059cf57649ea4b717789671d36f184879bd4a0a00294a7841b9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11RasterizerState::GetDesc and returns a safe fallback. */
void WINAPI ID3D11RasterizerStateStub::GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11RasterizerState::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
