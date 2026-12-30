// OpenDX DRI stub generator SHA-256: a931bae7282b1e9fe0c57ea0f9030f7d21e18b51192852d6f0ab28f4108aa1f3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12DescriptorHeap::Release. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
