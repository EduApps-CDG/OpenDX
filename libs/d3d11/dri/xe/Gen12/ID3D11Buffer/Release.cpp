// OpenDX DRI stub generator SHA-256: 38a295875236b0851dbf6c53d0d2e5c819f1aebe6b10f29811c010ae6aa2543f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Buffer::Release. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
