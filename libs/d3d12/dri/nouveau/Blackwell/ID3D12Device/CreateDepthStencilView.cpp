// OpenDX DRI stub generator SHA-256: 2cb743443ab06844c76f1a0c55b61ecffdb865e1fe6fb0480dd8bf05ccc3f219
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Device::CreateDepthStencilView to the previous GPU generation. */
void ID3D12DeviceStub::CreateDepthStencilView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_DEPTH_STENCIL_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DeviceStub::CreateDepthStencilView(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
