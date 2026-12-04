// OpenDX DRI stub generator SHA-256: bb58b1fc499ae00aeb1fa64bb5ba888c1b3fac025f097e3384f3f7c1209c6322
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Device::CreateGraphicsPipelineState to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateGraphicsPipelineState(::odx::dri::NativeCall<HRESULT> native, const D3D12_GRAPHICS_PIPELINE_STATE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12DeviceStub::CreateGraphicsPipelineState(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::CannonLake
