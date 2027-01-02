// OpenDX DRI stub generator SHA-256: 9df70ecbe1e556b66aeb442ea9f791ec067bfea76660bd873073422e80649c49
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Texture2D::Release. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
