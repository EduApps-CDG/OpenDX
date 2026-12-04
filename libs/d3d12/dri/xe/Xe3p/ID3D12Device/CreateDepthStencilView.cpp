// OpenDX DRI stub generator SHA-256: 7795a1008f7e2f76d2d647a0ab47dffb6c2a10ed58721f0822446fb10c8c5f00
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Device::CreateDepthStencilView to the previous GPU generation. */
void ID3D12DeviceStub::CreateDepthStencilView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_DEPTH_STENCIL_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::xe::Xe3::ID3D12DeviceStub::CreateDepthStencilView(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::Xe3p
