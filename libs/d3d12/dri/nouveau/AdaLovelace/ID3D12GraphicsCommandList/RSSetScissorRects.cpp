// OpenDX DRI stub generator SHA-256: b0600ba027690b432b4ed2ff2e628d0939d0cb97933ea07de574b4d1fbd06fb5
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12GraphicsCommandList::RSSetScissorRects to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetScissorRects(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RECT * stubArg1) { //@stub
    ::odx::dri::d3d12::nouveau::Ampere::ID3D12GraphicsCommandListStub::RSSetScissorRects(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
