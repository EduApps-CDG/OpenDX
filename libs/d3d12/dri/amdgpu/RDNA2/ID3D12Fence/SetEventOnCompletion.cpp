// OpenDX DRI stub generator SHA-256: 719a16d9b78d2f46439247f7d75bf9a92ce61ec3fa4631318c91bf4a985d13b4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Fence::SetEventOnCompletion. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::ID3D12Fence& receiver, UINT64 stubArg0, void * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_SetEventOnCompletion(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
