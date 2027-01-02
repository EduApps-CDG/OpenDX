// OpenDX DRI stub generator SHA-256: 9c6467d6bf1bac97535cda48b99187495c006ce38878bf539ac935f7ec7cd0b2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11BlendState::AddRef. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11BlendState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
