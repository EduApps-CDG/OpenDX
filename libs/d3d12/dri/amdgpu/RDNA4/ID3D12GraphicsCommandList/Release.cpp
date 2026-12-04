// OpenDX DRI stub generator SHA-256: 10c32bfb3fb2a70c3842285b7afbcad0df45e016961a6b59ad4e20b0bf8c4feb
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
