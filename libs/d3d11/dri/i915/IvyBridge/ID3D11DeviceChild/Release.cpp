// OpenDX DRI stub generator SHA-256: c61629813fa2b63ea21ebbcaf8f98d7442bf1432ef9027f275d8e4bfaf8a07a5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
