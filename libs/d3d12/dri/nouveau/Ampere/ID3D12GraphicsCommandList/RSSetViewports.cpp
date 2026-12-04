// OpenDX DRI stub generator SHA-256: 2b02e3b744b61446ca5bf4875d81c672a36dd58313415a9ef11e8051807b8fc3
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12GraphicsCommandList::RSSetViewports to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetViewports(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) { //@stub
    ::odx::dri::d3d12::nouveau::Turing::ID3D12GraphicsCommandListStub::RSSetViewports(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
