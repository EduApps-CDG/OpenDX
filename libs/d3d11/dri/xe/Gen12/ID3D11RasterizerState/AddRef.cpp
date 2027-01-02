// OpenDX DRI stub generator SHA-256: 54e8819a4ab0dd32ea9a7865f5a4275b6e302e29e587ad2a43f533c2cb00d840
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11RasterizerState::AddRef. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RasterizerState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
