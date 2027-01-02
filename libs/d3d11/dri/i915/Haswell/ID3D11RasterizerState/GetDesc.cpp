// OpenDX DRI stub generator SHA-256: 2eecb3951a9aba40df71504610c387f36188bb54e0c825e2572a21e922ea8ca8
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11RasterizerState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11RasterizerStateStub::GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11RasterizerStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::Haswell
