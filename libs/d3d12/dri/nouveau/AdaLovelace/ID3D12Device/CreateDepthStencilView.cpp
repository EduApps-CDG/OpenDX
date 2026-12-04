// OpenDX DRI stub generator SHA-256: efae0f64e94ea594a00384ab18e2a5161b6c83def08cae563075150a72f2f051
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Device::CreateDepthStencilView to the previous GPU generation. */
void ID3D12DeviceStub::CreateDepthStencilView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_DEPTH_STENCIL_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::nouveau::Ampere::ID3D12DeviceStub::CreateDepthStencilView(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
