// OpenDX DRI stub generator SHA-256: 91049a13db472df3ce9a2f52c8225158b8d01d942cc785434a2a85c7d1471156
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12CommandAllocator::Reset. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_Reset(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
