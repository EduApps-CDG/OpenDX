// OpenDX DRI stub generator SHA-256: 9fab5032b3270619141510144dc9c3426534da127d2c446157310d220f623892
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12DescriptorHeap::AddRef. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
