// OpenDX DRI stub generator SHA-256: 80e8c6dea9600ab4de10715a7c927176bd465d975209a5544da0af10e28cbd46
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
