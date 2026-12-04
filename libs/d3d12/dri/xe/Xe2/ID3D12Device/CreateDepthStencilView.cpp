// OpenDX DRI stub generator SHA-256: 263615ac3cfb789276dd22cca5db22569f30a229df989ef92cc7d13e32a7b00b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Device::CreateDepthStencilView to the previous GPU generation. */
void ID3D12DeviceStub::CreateDepthStencilView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_DEPTH_STENCIL_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::xe::XeLpg::ID3D12DeviceStub::CreateDepthStencilView(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::Xe2
