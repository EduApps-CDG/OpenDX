// OpenDX DRI stub generator SHA-256: 8cc7a41fc8fde7be74b5426fb2d083574e37c5b624eae152b88d57bbc427fa48
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
