// OpenDX DRI stub generator SHA-256: 390bfeb24a731a1f9331e67ca5c28dca74ece44f38ea6e32c89b914f9a50aa13
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11SamplerState::Release. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11SamplerState_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
