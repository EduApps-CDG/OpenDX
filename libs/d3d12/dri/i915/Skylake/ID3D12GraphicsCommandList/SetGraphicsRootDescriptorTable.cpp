// OpenDX DRI stub generator SHA-256: db18facb515c83e734e7b0f7231c07444aef2dccf2d5c629ffe4a7cbd96bd493
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootDescriptorTable to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, D3D12_GPU_DESCRIPTOR_HANDLE stubArg1) { //@stub
    ::odx::dri::d3d12::i915::Broadwell::ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Skylake
