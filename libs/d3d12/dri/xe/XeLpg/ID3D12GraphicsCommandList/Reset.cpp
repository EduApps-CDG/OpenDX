// OpenDX DRI stub generator SHA-256: cddb94429107474b1c2868d7073d1f3d2b3878cf490c1aa81740983b95db920a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12GraphicsCommandList::Reset to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Reset(::ID3D12GraphicsCommandList& receiver, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12GraphicsCommandListStub::Reset(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpg
