// OpenDX DRI stub generator SHA-256: 470fe6b275ec3dfeab353422f0eb3ac0a2bdfa338dcf63a0acc55e597828370a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
