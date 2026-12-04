// OpenDX DRI stub generator SHA-256: 1b700e9080658637f9df551000a565e0f2a5e43cd8167d5af8cead594d3957ab
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Device::GetDescriptorHandleIncrementSize to the previous GPU generation. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::odx::dri::NativeCall<unsigned int> native, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12DeviceStub::GetDescriptorHandleIncrementSize(native, stubArg0);
}

} // namespace odx::dri::d3d12::i915::Broadwell
