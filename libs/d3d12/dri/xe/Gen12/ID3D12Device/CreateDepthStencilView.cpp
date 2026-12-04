// OpenDX DRI stub generator SHA-256: b97e28bd98bc173c71e1cf5b6d11c037e37769259415c600c2c95f2393cc4f89
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Device::CreateDepthStencilView. */
void ID3D12DeviceStub::CreateDepthStencilView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_DEPTH_STENCIL_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_CreateDepthStencilView(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::Gen12
