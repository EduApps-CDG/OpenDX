// OpenDX DRI stub generator SHA-256: 5688897972501d4bcbb9cb398062914b12c580d99702ef5ca7b00693b684e3e6
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12DescriptorHeap::Release. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
