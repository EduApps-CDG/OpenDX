// OpenDX DRI stub generator SHA-256: 0d68108e6d28686bfcee20ec1ee99fc3b7f7ecc293bdaf773e5cff6a67f41ece
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Device::GetDescriptorHandleIncrementSize to the previous GPU generation. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::ID3D12Device& receiver, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12DeviceStub::GetDescriptorHandleIncrementSize(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::i915::Broadwell
