// OpenDX DRI stub generator SHA-256: 798e319f22974cacc81cd60c61da8ee607cd3df1546bc9b2b96548265f4594b1
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Device::CreateGraphicsPipelineState to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateGraphicsPipelineState(::ID3D12Device& receiver, const D3D12_GRAPHICS_PIPELINE_STATE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12DeviceStub::CreateGraphicsPipelineState(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::XeHpc
