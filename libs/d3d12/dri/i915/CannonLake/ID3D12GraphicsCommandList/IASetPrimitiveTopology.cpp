// OpenDX DRI stub generator SHA-256: a7c92734e55f88c2afa89362bc69be4fc4662ca7ff513991ac78bebce2847b8e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12GraphicsCommandList::IASetPrimitiveTopology to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(::ID3D12GraphicsCommandList& receiver, D3D_PRIMITIVE_TOPOLOGY stubArg0) { //@stub
    ::odx::dri::d3d12::i915::Skylake::ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::i915::CannonLake
