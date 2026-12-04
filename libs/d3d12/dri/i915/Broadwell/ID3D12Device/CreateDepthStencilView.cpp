// OpenDX DRI stub generator SHA-256: 9e5aaffb10c07cf4937562771adbf0f53c87d307bdb66912cc33252b0604a2aa
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Device::CreateDepthStencilView to the previous GPU generation. */
void ID3D12DeviceStub::CreateDepthStencilView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_DEPTH_STENCIL_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::i915::Haswell::ID3D12DeviceStub::CreateDepthStencilView(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::Broadwell
