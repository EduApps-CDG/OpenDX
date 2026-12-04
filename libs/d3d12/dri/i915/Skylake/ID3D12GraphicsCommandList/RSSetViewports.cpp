// OpenDX DRI stub generator SHA-256: 154e37df7b6f068602d82c6f761eaa8a17a4a52b5cc90c4df458b783ce0a440e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12GraphicsCommandList::RSSetViewports to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetViewports(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::Broadwell::ID3D12GraphicsCommandListStub::RSSetViewports(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Skylake
