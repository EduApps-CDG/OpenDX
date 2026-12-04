// OpenDX DRI stub generator SHA-256: c226ddc71a3c3f4ec704d2480d706a6f2d0765429b9f4b2f345ee87ffdaa9a09
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
