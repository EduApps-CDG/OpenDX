// OpenDX DRI stub generator SHA-256: adfa4c91d8e42f6427eb788c88c4c048356f4ff815f3a4091e1f6d9659965208
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12DescriptorHeap::Release. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
