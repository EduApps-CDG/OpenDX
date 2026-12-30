// OpenDX DRI stub generator SHA-256: 75930a58bab2c27d277eeff3ebc3584f2fe19354333468f0dad1c096af4faad3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Device::CreateGraphicsPipelineState. */
HRESULT ID3D12DeviceStub::CreateGraphicsPipelineState(::ID3D12Device& receiver, const D3D12_GRAPHICS_PIPELINE_STATE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_CreateGraphicsPipelineState(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
