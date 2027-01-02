// OpenDX DRI stub generator SHA-256: f61ea8e39b92dc5c81e837e6f1dbf00221b11771557c6960e2a929585ff50d56
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11BlendState::Release. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11BlendState_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
