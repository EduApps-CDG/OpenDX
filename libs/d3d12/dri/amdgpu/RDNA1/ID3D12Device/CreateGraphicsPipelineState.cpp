// OpenDX DRI stub generator SHA-256: e6ec8875ae67a38c0088e4a9ff8abaef348c991eacbc0b64eb38e9aba4b0a85f
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12Device::CreateGraphicsPipelineState to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateGraphicsPipelineState(::ID3D12Device& receiver, const D3D12_GRAPHICS_PIPELINE_STATE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12DeviceStub::CreateGraphicsPipelineState(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
