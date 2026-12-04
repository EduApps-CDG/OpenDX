// OpenDX DRI stub generator SHA-256: 67f2ea2f5855f7b3b3044c658bc734ee97bbf43cf33b7b13357b9dea1e8efe31
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootSignature to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(::ID3D12GraphicsCommandList& receiver, ID3D12RootSignature * stubArg0) { //@stub
    ::odx::dri::d3d12::i915::Broadwell::ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::i915::Skylake
