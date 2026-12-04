// OpenDX DRI stub generator SHA-256: 5c8702d30f1c18980378c517ec9976b41de631b5eb243aa8d940bc53493ffb7b
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12CommandAllocatorStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
