// OpenDX DRI stub generator SHA-256: 1c01e89f1a42a0d63d6f395cf85902ce9c1f5baaaacf4c18f0110b6b711a6ab4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11SamplerState::Release. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11SamplerState_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
