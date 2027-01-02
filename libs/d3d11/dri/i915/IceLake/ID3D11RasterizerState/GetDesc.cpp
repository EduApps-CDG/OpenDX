// OpenDX DRI stub generator SHA-256: 283486fb65e7124f17035dcb9e4f20ef4b3c93391bbfa2e418064bc9cd60e4e1
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11RasterizerState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11RasterizerStateStub::GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11RasterizerStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::IceLake
