// OpenDX DRI stub generator SHA-256: 1e1b1296d0a587e7917f4a1a2d73f4509445b84f4b0a849efb0b070b41721157
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceChild::Release. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceChild_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
