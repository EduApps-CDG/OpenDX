// OpenDX DRI stub generator SHA-256: 66c8584c0a0bcc94b17350532c56c22030b33a0757ba55224ed90c9afdc83e8c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12GraphicsCommandList::Reset to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Reset(::ID3D12GraphicsCommandList& receiver, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12GraphicsCommandListStub::Reset(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Broadwell
