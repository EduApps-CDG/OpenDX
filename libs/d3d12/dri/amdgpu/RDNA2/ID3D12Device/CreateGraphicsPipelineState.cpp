// OpenDX DRI stub generator SHA-256: c14b45d4594c97c5dbb7bbf0e9257f5a5a7a9fab612c2d146613039b94ec58b6
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Device::CreateGraphicsPipelineState. */
HRESULT ID3D12DeviceStub::CreateGraphicsPipelineState(::ID3D12Device& receiver, const D3D12_GRAPHICS_PIPELINE_STATE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_CreateGraphicsPipelineState(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
