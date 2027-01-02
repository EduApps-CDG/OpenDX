// OpenDX DRI stub generator SHA-256: 86abdfba80ee26440c62f98ce0a63648c1a2bc47bc149d0fba7bd1757a3862c7
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11RasterizerState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11RasterizerStateStub::GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11RasterizerStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::Gen12
