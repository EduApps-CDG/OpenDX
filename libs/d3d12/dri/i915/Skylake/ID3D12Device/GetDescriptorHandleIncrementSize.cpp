// OpenDX DRI stub generator SHA-256: facfb982f962df2226bfb2ec9dd07e41e8b2c41277d832cea60b649db2b3a2a0
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Device::GetDescriptorHandleIncrementSize to the previous GPU generation. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::ID3D12Device& receiver, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12DeviceStub::GetDescriptorHandleIncrementSize(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::i915::Skylake
