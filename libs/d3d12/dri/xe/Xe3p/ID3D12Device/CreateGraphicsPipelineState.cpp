// OpenDX DRI stub generator SHA-256: 3d699781a29ed74c3e38fb93ed9871cedcebb839acbecbb7c4e328577063872a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Device::CreateGraphicsPipelineState to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateGraphicsPipelineState(::odx::dri::NativeCall<HRESULT> native, const D3D12_GRAPHICS_PIPELINE_STATE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12DeviceStub::CreateGraphicsPipelineState(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::Xe3p
