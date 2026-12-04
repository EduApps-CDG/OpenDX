// OpenDX DRI stub generator SHA-256: 156295855f27115aee7bf34b11fae17e7dbf57fe1eb2982a794a7f686dfa5ad5
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12GraphicsCommandList::RSSetViewports to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetViewports(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::SandyBridge::ID3D12GraphicsCommandListStub::RSSetViewports(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
