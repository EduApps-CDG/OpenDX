// OpenDX DRI stub generator SHA-256: eb0ce1a1bd41012beecd113b6ff25be85142e235c9d9b8e30661a463f4987817
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
