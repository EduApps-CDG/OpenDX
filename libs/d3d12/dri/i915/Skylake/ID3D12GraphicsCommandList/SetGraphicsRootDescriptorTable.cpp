// OpenDX DRI stub generator SHA-256: 9de1a0628b6f9e7be00c97898790694446dbe4003b68fe0fee8d63372b305dd9
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootDescriptorTable to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(::odx::dri::NativeCall<void> native, unsigned int stubArg0, D3D12_GPU_DESCRIPTOR_HANDLE stubArg1) { //@stub
    ::odx::dri::d3d12::i915::Broadwell::ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Skylake
