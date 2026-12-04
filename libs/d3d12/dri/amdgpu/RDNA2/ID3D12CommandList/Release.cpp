// OpenDX DRI stub generator SHA-256: 4f1d19ec613fa1f37f8d3b3fffcf2bd39853bdfe95c8ce31e56fa91b320933e5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12CommandList::Release. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandList_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
