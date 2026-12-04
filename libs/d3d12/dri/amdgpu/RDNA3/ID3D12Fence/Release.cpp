// OpenDX DRI stub generator SHA-256: 24cd6110335cdd61fc661153acfd87a6b32ae7035ece15d7c2c99e20d441c5d5
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
