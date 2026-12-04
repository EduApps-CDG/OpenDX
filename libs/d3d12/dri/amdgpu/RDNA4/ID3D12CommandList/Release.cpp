// OpenDX DRI stub generator SHA-256: 8cf80453631f947e568b513f1f29fab859d6335f28c221c025a21ecdca9fbb45
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
