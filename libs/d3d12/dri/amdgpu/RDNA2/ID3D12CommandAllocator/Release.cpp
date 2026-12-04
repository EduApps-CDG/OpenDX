// OpenDX DRI stub generator SHA-256: ea7c163c048d72a4dda1276e977b672c1dd44481b548b11448ac7849cffc16a5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12CommandAllocator::Release. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
