// OpenDX DRI stub generator SHA-256: 0cc1dc73df5a255843751a19acad43c327717d02986f174e1e8d21e4ed8fabd7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::Reset. */
HRESULT ID3D12GraphicsCommandListStub::Reset(::ID3D12GraphicsCommandList& receiver, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_Reset(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
