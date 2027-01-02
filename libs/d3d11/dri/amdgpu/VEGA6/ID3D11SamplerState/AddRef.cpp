// OpenDX DRI stub generator SHA-256: 174a40abbfe7fb2377437f66ae712f533bee57b68109f5dd176fa228e4a2a444
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11SamplerState::AddRef. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11SamplerState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
