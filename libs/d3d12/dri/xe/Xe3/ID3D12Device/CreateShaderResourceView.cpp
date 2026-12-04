// OpenDX DRI stub generator SHA-256: 5cfe49fcd38e7b5f139ff5f3f77458ed7e1fe0c1c0e5cabece343a69cc0151f2
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Device::CreateShaderResourceView to the previous GPU generation. */
void ID3D12DeviceStub::CreateShaderResourceView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_SHADER_RESOURCE_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::xe::Xe2::ID3D12DeviceStub::CreateShaderResourceView(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::Xe3
