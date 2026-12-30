// OpenDX DRI stub generator SHA-256: eb76582038851ea7c4f5a4f8be59ef3c5a4bf489dac75db50253f0e0b99863e7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12CommandAllocator::Release. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
