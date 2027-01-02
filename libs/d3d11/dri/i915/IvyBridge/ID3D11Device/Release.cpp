// OpenDX DRI stub generator SHA-256: e9d19d5f32d51e7e3de2e0d46415c04152f5151b62797ba6a1a67ef05a5a8f79
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
