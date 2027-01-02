// OpenDX DRI stub generator SHA-256: 59b996ad48320e61952a0520e870d2deb1a8f1e6b6ef2415c20b1db071d0d11f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11BlendState::Release. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11BlendState_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
