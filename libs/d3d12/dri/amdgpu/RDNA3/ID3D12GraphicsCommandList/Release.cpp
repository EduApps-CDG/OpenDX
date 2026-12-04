// OpenDX DRI stub generator SHA-256: 627f0c08603b80b97d1e576cda72e683645c62786cfb06b682c3915455b190b9
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12GraphicsCommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
