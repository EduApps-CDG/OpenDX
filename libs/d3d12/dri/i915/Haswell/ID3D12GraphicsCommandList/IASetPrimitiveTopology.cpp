// OpenDX DRI stub generator SHA-256: 0302fc0acee6677276d31c5274f5a9122da654d83d16dbcae9475ae5ce1b695d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12GraphicsCommandList::IASetPrimitiveTopology to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(::ID3D12GraphicsCommandList& receiver, D3D_PRIMITIVE_TOPOLOGY stubArg0) { //@stub
    ::odx::dri::d3d12::i915::IvyBridge::ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::i915::Haswell
