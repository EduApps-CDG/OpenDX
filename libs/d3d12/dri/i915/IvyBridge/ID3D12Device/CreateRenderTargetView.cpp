// OpenDX DRI stub generator SHA-256: 9b160bed8cff71616fb37e7e7660ef3375817db7f1b2119bbcaee15cd18eeb78
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Device::CreateRenderTargetView to the previous GPU generation. */
void ID3D12DeviceStub::CreateRenderTargetView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_RENDER_TARGET_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::i915::SandyBridge::ID3D12DeviceStub::CreateRenderTargetView(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
