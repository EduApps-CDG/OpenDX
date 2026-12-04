// OpenDX DRI stub generator SHA-256: b1be416c1640ec073dd7b1f0529919c4f7778418557d13f8ae5a2b36b4ee3d47
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12GraphicsCommandList::SetDescriptorHeaps to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetDescriptorHeaps(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, ID3D12DescriptorHeap *const * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::Haswell::ID3D12GraphicsCommandListStub::SetDescriptorHeaps(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Broadwell
