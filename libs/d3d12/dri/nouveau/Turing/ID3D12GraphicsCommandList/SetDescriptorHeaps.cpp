// OpenDX DRI stub generator SHA-256: b3781e8ec332450a27d74318b77f5645f8a78829a7f33af076e04367ef034457
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::SetDescriptorHeaps. */
void ID3D12GraphicsCommandListStub::SetDescriptorHeaps(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, ID3D12DescriptorHeap *const * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_SetDescriptorHeaps(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Turing
