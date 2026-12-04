// OpenDX DRI stub generator SHA-256: f9540aa7ed30bc14e02f6c89c5e75dbe73293f25012244ca97d3120cdf15992c
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
