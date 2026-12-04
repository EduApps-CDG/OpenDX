// OpenDX DRI stub generator SHA-256: 56de5aeac41951743b3dcb47d0d310e4d5f9db97964dcf252c87be2e9206ae23
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootDescriptorTable to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, D3D12_GPU_DESCRIPTOR_HANDLE stubArg1) { //@stub
    ::odx::dri::d3d12::i915::CannonLake::ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IceLake
