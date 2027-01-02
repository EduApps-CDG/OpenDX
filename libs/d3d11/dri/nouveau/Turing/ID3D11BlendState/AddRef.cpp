// OpenDX DRI stub generator SHA-256: 4da5affeab08a6b14361a67991e93bd8a40660d4dca335b3d09f44c9cea3482e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11BlendState::AddRef. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11BlendState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
