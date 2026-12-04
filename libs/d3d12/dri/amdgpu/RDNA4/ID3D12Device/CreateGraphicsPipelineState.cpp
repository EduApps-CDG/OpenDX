// OpenDX DRI stub generator SHA-256: dd025f93370dfa8f9358e7aef1d572e3ecf7e6a9db46da9f6c0a1307d97bb01d
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Device::CreateGraphicsPipelineState to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateGraphicsPipelineState(::odx::dri::NativeCall<HRESULT> native, const D3D12_GRAPHICS_PIPELINE_STATE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12DeviceStub::CreateGraphicsPipelineState(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
