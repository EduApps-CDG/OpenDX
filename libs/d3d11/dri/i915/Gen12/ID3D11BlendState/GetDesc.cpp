// OpenDX DRI stub generator SHA-256: 1b6aa0ee6cfa0015ca146e01a4483e2931ffa88d052f7b4ac3506c733a5ded1e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11BlendState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11BlendStateStub::GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11BlendStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::Gen12
