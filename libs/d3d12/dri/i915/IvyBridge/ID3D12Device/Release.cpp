// OpenDX DRI stub generator SHA-256: 8be475ff013f6d5e160cb223253df7336ea97f2c303ae07d78036c708ca93982
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
