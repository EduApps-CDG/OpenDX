// OpenDX DRI stub generator SHA-256: bc08342e77c8f3ebca3a28945665cf0518bd9becef36c5d25e8466453b766705
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
