// OpenDX DRI stub generator SHA-256: e1d46b075ddf5d8db62074b2cb517f10ebc8a18a9c2794a009120b6feef1b486
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Device::CreateDepthStencilView to the previous GPU generation. */
void ID3D12DeviceStub::CreateDepthStencilView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_DEPTH_STENCIL_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::i915::IceLake::ID3D12DeviceStub::CreateDepthStencilView(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::Gen12
