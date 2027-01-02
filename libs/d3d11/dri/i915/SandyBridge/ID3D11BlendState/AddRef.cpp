// OpenDX DRI stub generator SHA-256: 01ab82c07a8deb26923399ba91e10cf5f9da00ae6acfcafb3b6fe6481117e954
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11BlendState::AddRef. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11BlendState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
