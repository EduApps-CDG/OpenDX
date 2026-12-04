// OpenDX DRI stub generator SHA-256: 1c92d3cc4caffdf0a20ebabab8c4f46a78490aaececb539d81a3a578f1da10ef
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12GraphicsCommandList::RSSetScissorRects to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetScissorRects(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RECT * stubArg1) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12GraphicsCommandListStub::RSSetScissorRects(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
