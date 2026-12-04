// OpenDX DRI stub generator SHA-256: ad733adb10edfb901527536239fa67b10ea043cd4f7e860d0e06e40ac9e36839
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12GraphicsCommandList::Reset to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Reset(::ID3D12GraphicsCommandList& receiver, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12GraphicsCommandListStub::Reset(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe3p
