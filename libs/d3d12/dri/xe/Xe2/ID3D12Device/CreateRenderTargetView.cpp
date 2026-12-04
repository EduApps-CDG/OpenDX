// OpenDX DRI stub generator SHA-256: 32554aa4ad46de49702dc8e7e3d590fc96934d08ed022d1f129088874a0cd32d
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Device::CreateRenderTargetView to the previous GPU generation. */
void ID3D12DeviceStub::CreateRenderTargetView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_RENDER_TARGET_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::xe::XeLpg::ID3D12DeviceStub::CreateRenderTargetView(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::Xe2
