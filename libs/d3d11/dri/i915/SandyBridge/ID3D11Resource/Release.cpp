// OpenDX DRI stub generator SHA-256: 9039417174ffdb0e23425848212b6292d5cc6b0b3a67941763ba5d52f8e0ac50
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Resource::Release. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Resource_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
