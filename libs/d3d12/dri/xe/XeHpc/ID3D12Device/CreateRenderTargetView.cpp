// OpenDX DRI stub generator SHA-256: 216e6f499ced0544256fdc14289e5ab7d0046dd342df341b638c1309c2c8806f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Device::CreateRenderTargetView to the previous GPU generation. */
void ID3D12DeviceStub::CreateRenderTargetView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_RENDER_TARGET_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::xe::XeHpg::ID3D12DeviceStub::CreateRenderTargetView(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::XeHpc
