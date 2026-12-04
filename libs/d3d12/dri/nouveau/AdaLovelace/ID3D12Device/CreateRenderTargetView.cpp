// OpenDX DRI stub generator SHA-256: 88b1eb5a8c3e3c46665386632e6fe3429dc76a3a2c430a639bd6b82a927b9cf9
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Device::CreateRenderTargetView to the previous GPU generation. */
void ID3D12DeviceStub::CreateRenderTargetView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_RENDER_TARGET_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::nouveau::Ampere::ID3D12DeviceStub::CreateRenderTargetView(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
