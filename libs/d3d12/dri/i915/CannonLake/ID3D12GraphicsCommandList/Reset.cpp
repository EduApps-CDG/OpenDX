// OpenDX DRI stub generator SHA-256: c799bda27f8ec1d3d389f4af9608ab18f01a8145b9140c1f41aa315b485e8d6f
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12GraphicsCommandList::Reset to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Reset(::ID3D12GraphicsCommandList& receiver, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12GraphicsCommandListStub::Reset(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::CannonLake
