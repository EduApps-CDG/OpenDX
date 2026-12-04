// OpenDX DRI stub generator SHA-256: 139184c11c8d706ebadc822dc8c81ca6e733924c213b24d13a3179e784ec405d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12DescriptorHeap::AddRef. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
