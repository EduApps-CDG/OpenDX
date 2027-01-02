// OpenDX DRI stub generator SHA-256: 2ca5f2bb571dadecc7302db9df1a370f3483810220f5bac74d0b10572d0cc440
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11SamplerState::GetDesc. */
void WINAPI ID3D11SamplerStateStub::GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11SamplerState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::Gen12
