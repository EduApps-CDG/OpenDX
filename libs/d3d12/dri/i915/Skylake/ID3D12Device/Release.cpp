// OpenDX DRI stub generator SHA-256: 59f531d07e45321521ca3bb7102ed6d2eb80705d9cd324ced8cf1850d0e8760a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
