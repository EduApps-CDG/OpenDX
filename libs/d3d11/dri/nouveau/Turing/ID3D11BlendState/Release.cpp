// OpenDX DRI stub generator SHA-256: c0779ec1c729c3e33c88c976a1a5df79167c6fa79d505d2dbe05dccb680c6c5e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11BlendState::Release. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11BlendState_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
