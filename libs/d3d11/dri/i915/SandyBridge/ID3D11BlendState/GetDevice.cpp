// OpenDX DRI stub generator SHA-256: b3c69d7b1e3c37d9fb74a6e00b8b0b189efba128252631368aa0fb2a7c8ed352
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11BlendState::GetDevice. */
void WINAPI ID3D11BlendStateStub::GetDevice(::ID3D11BlendState& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11BlendState_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
