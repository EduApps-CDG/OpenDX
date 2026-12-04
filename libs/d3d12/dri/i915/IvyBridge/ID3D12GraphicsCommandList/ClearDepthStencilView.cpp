// OpenDX DRI stub generator SHA-256: d6fa19bc230260a726a5722f27b1d223655ea943455f517aafe03198cefed4d7
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12GraphicsCommandList::ClearDepthStencilView to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ClearDepthStencilView(::odx::dri::NativeCall<void> native, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, D3D12_CLEAR_FLAGS stubArg1, float stubArg2, UINT8 stubArg3, unsigned int stubArg4, const D3D12_RECT * stubArg5) { //@stub
    ::odx::dri::d3d12::i915::SandyBridge::ID3D12GraphicsCommandListStub::ClearDepthStencilView(native, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
