// OpenDX DRI stub generator SHA-256: 41f98aa3dd4c4258e34522d812484698e4acd09d9807a84a1ef1a2c8cc83f204
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12GraphicsCommandList::ClearRenderTargetView to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ClearRenderTargetView(::odx::dri::NativeCall<void> native, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, const float * stubArg1, unsigned int stubArg2, const D3D12_RECT * stubArg3) { //@stub
    ::odx::dri::d3d12::i915::IvyBridge::ID3D12GraphicsCommandListStub::ClearRenderTargetView(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::i915::Haswell
