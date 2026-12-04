// OpenDX DRI stub generator SHA-256: ca2a6ed096c06e9ef303d03a5b49604a5cd58215db874644f8caf3bff139b277
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Device::CreateGraphicsPipelineState to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateGraphicsPipelineState(::odx::dri::NativeCall<HRESULT> native, const D3D12_GRAPHICS_PIPELINE_STATE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DeviceStub::CreateGraphicsPipelineState(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
