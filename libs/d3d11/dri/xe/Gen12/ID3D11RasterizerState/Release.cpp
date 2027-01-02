// OpenDX DRI stub generator SHA-256: ffa958cadc4fa5790ed18cb9ca46ae8597a039a0938da586c0d6e4e120cb9442
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11RasterizerState::Release. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RasterizerState_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
