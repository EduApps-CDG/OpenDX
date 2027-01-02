// OpenDX DRI stub generator SHA-256: 39171f38b415faf0d48d4f8553ffd358c15084437286b22b32c9613e3e4b4bf3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11View::Release. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11View_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
