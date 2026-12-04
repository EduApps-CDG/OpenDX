// OpenDX DRI stub generator SHA-256: dae0684b98a3956d81bf79171aef3b6ca8aedcaeab43336de3aec0640ba2004b
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootDescriptorTable to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(::odx::dri::NativeCall<void> native, unsigned int stubArg0, D3D12_GPU_DESCRIPTOR_HANDLE stubArg1) { //@stub
    ::odx::dri::d3d12::i915::IceLake::ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Gen12
