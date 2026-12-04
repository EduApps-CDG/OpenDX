// OpenDX DRI stub generator SHA-256: ccc0bef014ac16af13717cc38f30ffcf875ea0c217140fe12503e808fd590ed9
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Device::CreateRenderTargetView to the previous GPU generation. */
void ID3D12DeviceStub::CreateRenderTargetView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_RENDER_TARGET_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::i915::CannonLake::ID3D12DeviceStub::CreateRenderTargetView(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::IceLake
