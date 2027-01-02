// OpenDX DRI stub generator SHA-256: 80152e01219d436ff39302d5a268b89518d563933b8dcde5ace74910735f67c3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Buffer::Release. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
