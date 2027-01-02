// OpenDX DRI stub generator SHA-256: 951282db623a6c4c6b6c9f089d152e131771f76b6062a3c29764aa27f183a7c6
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11View::Release. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11View_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
