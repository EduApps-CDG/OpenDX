// OpenDX DRI stub generator SHA-256: bb860e284ad1a19f9b523d453807649f3dcd8804db05dda44c2d1ef04b824e24
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
