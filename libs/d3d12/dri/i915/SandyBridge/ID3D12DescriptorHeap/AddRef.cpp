// OpenDX DRI stub generator SHA-256: f62c82845faaab01453c6270284e17e1b58d7ce5d1bd3317d6baa1910e948109
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12DescriptorHeap::AddRef. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
