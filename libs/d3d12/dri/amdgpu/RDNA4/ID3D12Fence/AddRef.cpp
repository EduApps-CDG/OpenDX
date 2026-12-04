// OpenDX DRI stub generator SHA-256: a5e1a2a6fc441c39ff4856f4252aa80c9f11efaef61a6aabc032f3ab6bf9111d
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
