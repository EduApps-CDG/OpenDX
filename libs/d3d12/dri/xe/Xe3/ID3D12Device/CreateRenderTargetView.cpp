// OpenDX DRI stub generator SHA-256: 68ad919aa5c669790d46f374afd6488cf65487ad677ec7d1a30c8a418650ea56
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Device::CreateRenderTargetView to the previous GPU generation. */
void ID3D12DeviceStub::CreateRenderTargetView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_RENDER_TARGET_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::xe::Xe2::ID3D12DeviceStub::CreateRenderTargetView(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::Xe3
