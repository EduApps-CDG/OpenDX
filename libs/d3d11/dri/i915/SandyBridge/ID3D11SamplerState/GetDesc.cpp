// OpenDX DRI stub generator SHA-256: de39bf7dc68b9fab52bf37692656d8c8c6f7e53343034cff6835cfea3509b597
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11SamplerState::GetDesc. */
void WINAPI ID3D11SamplerStateStub::GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11SamplerState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
