// OpenDX DRI stub generator SHA-256: 31f330797555f9aeab74e026c952f47be4aabf7283344708f97a20d9cea03340
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandAllocatorStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
