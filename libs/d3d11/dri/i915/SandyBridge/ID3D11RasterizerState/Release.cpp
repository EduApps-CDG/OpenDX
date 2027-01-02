// OpenDX DRI stub generator SHA-256: 81423a04f3c854a182e15d23c6e5e283fb1c34dd9a95b960edacb8100bfc2ff7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11RasterizerState::Release. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RasterizerState_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
