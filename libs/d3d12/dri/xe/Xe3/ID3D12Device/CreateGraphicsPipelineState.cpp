// OpenDX DRI stub generator SHA-256: 75727fa2aa059a898a289256c2e00a7ce73817086b70cf2100eaa52e09c1c127
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Device::CreateGraphicsPipelineState to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateGraphicsPipelineState(::odx::dri::NativeCall<HRESULT> native, const D3D12_GRAPHICS_PIPELINE_STATE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12DeviceStub::CreateGraphicsPipelineState(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::Xe3
