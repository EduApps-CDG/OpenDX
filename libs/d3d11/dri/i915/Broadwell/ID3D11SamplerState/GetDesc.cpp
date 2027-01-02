// OpenDX DRI stub generator SHA-256: fb7245183be49d6d7c4f9f95fb9367257774026343ce7dc893e0c68f2830a244
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11SamplerState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11SamplerStateStub::GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11SamplerStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::Broadwell
