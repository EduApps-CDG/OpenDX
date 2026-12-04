// OpenDX DRI stub generator SHA-256: 844f96b691da0997e878c5501ea01a23186d9eb344b2baeeec07e10ec7fd0988
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12GraphicsCommandList::IASetPrimitiveTopology to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(::ID3D12GraphicsCommandList& receiver, D3D_PRIMITIVE_TOPOLOGY stubArg0) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
