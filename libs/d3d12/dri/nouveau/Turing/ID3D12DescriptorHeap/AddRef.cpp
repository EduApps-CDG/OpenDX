// OpenDX DRI stub generator SHA-256: 35529f3c3390b5eca7ac1eb275c60bb4c22bb59423aa650c6f18d75d2b2bac2b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12DescriptorHeap::AddRef. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
