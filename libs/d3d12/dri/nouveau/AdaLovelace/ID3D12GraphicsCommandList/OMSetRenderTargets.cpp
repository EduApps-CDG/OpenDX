// OpenDX DRI stub generator SHA-256: 320b4736c4ebfafc461da5f4f3b82d3c5967317fa96a4c389605df1438c22558
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12GraphicsCommandList::OMSetRenderTargets to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::OMSetRenderTargets(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg1, bool stubArg2, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg3) { //@stub
    ::odx::dri::d3d12::nouveau::Ampere::ID3D12GraphicsCommandListStub::OMSetRenderTargets(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
