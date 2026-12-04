// OpenDX DRI stub generator SHA-256: 22e0b0e38093c18f1181a9437618323f4324c04de1b086a286de977f263e6cdb
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12GraphicsCommandList::OMSetRenderTargets to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::OMSetRenderTargets(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg1, bool stubArg2, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg3) { //@stub
    ::odx::dri::d3d12::xe::Xe3::ID3D12GraphicsCommandListStub::OMSetRenderTargets(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::Xe3p
