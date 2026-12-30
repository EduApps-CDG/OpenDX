// OpenDX DRI stub generator SHA-256: d9d078bc1928cb721f7bbd4e5700971b6b0eaac0e347b4982bf1a5c98cb60f90
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Fence::SetEventOnCompletion. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::ID3D12Fence& receiver, UINT64 stubArg0, void * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_SetEventOnCompletion(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
