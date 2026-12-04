// OpenDX DRI stub generator SHA-256: 197983c921d62e734dc0c53047ab6c16e697e4ec743161ef941cb4f89c2ad5b3
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Device::CreateGraphicsPipelineState to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateGraphicsPipelineState(::ID3D12Device& receiver, const D3D12_GRAPHICS_PIPELINE_STATE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12DeviceStub::CreateGraphicsPipelineState(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::IceLake
