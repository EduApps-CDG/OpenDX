// OpenDX DRI stub generator SHA-256: e4718344050c8fb1d02fed620faebbf7cd7db662562eaaa55cd5e73b55f6c022
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Device::CreateShaderResourceView to the previous GPU generation. */
void ID3D12DeviceStub::CreateShaderResourceView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_SHADER_RESOURCE_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12DeviceStub::CreateShaderResourceView(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
