// OpenDX DRI stub generator SHA-256: 05b0f96532e815a4bc950e730eb1b3b363b0c89890fd5edb9886e91f4a0d3270
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Device::CreateRenderTargetView to the previous GPU generation. */
void ID3D12DeviceStub::CreateRenderTargetView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_RENDER_TARGET_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12DeviceStub::CreateRenderTargetView(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
