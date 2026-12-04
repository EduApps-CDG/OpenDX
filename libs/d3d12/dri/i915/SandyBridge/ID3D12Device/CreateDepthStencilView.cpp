// OpenDX DRI stub generator SHA-256: 82b9ec32cf2cecf46358bf223bcf3e60d324ddf00960cea89a2aa7c17ecc4c4e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Device::CreateDepthStencilView. */
void ID3D12DeviceStub::CreateDepthStencilView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_DEPTH_STENCIL_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_CreateDepthStencilView(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
