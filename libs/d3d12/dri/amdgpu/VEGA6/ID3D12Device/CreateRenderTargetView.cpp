// OpenDX DRI stub generator SHA-256: adbfb060c4d94694668e45ac76ec56195e86fcd27b3c8f9243b6621550670df7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Device::CreateRenderTargetView. */
void ID3D12DeviceStub::CreateRenderTargetView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_RENDER_TARGET_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_CreateRenderTargetView(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
