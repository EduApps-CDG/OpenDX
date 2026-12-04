// OpenDX DRI stub generator SHA-256: 11d36b90b8b10e3b8daf64f7886eb3ef7d2d1849902a200facad4d9ed48070a7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::SetDescriptorHeaps. */
void ID3D12GraphicsCommandListStub::SetDescriptorHeaps(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, ID3D12DescriptorHeap *const * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_SetDescriptorHeaps(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
