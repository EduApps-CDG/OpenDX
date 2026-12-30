// OpenDX DRI stub generator SHA-256: 57fbd537bc64609ff9c8bc637d26f025d0fcfec9e0e267c32affd8bc77fbfee3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12DescriptorHeap::AddRef. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
