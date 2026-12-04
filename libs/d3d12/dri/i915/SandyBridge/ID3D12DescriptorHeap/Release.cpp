// OpenDX DRI stub generator SHA-256: 9fa4b3d68f81d6144fb49ce1c4e6fc9a9349c1f6c98f33ea732305680ec4aafc
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12DescriptorHeap::Release. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_Release(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
