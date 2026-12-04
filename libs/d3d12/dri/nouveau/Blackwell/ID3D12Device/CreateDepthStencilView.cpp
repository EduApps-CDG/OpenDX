// OpenDX DRI stub generator SHA-256: d7f574609432f482e6b13c42de18e6f642be4ee56ce010ee8d75da2bc27f5a96
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Device::CreateDepthStencilView to the previous GPU generation. */
void ID3D12DeviceStub::CreateDepthStencilView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_DEPTH_STENCIL_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DeviceStub::CreateDepthStencilView(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
