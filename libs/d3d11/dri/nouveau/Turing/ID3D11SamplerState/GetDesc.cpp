// OpenDX DRI stub generator SHA-256: 1a1e544db496855f701ca5a8005f8135f1b596cc0215abf51e1bc6fc83006a73
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11SamplerState::GetDesc. */
void WINAPI ID3D11SamplerStateStub::GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11SamplerState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Turing
