// OpenDX DRI stub generator SHA-256: 44ef61136a6b065d877d03c694dfd4b6ab136de6240d03038d03dd020b1e5477
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::SetGraphicsRootDescriptorTable. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, D3D12_GPU_DESCRIPTOR_HANDLE stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_SetGraphicsRootDescriptorTable(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
