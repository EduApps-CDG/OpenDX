// OpenDX DRI stub generator SHA-256: b09e764c46e62b00d031fcf3cdc57f6e2daae14f9bde8836aafd659a9d7d1e28
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Device::CreateRenderTargetView to the previous GPU generation. */
void ID3D12DeviceStub::CreateRenderTargetView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_RENDER_TARGET_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::xe::XeLpg::ID3D12DeviceStub::CreateRenderTargetView(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::Xe2
