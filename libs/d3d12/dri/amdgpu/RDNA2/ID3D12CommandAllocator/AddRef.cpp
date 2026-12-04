// OpenDX DRI stub generator SHA-256: 49ffe0a40164b4cebd44de9c111cd16867bb68d48a1589829693c30b7367c4b7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12CommandAllocator::AddRef. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::ID3D12CommandAllocator& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
