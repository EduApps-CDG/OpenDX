// OpenDX DRI stub generator SHA-256: 138ce563803e6a8fd9e1248cd78d0c53f8daa25e8d22589f4d1ea5b0f4b41a18
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12GraphicsCommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
