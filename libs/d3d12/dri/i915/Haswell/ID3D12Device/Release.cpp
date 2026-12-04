// OpenDX DRI stub generator SHA-256: 1ba3a4800d8c4959d293060d85633ca1487622baef2957381b0cbf03bec342bc
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
