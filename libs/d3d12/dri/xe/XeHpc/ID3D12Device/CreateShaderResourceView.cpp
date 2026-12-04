// OpenDX DRI stub generator SHA-256: 3e73209b15843e9fca2b894a063b501df306cf84b142e4709c06ac6c50ddf054
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Device::CreateShaderResourceView to the previous GPU generation. */
void ID3D12DeviceStub::CreateShaderResourceView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_SHADER_RESOURCE_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::xe::XeHpg::ID3D12DeviceStub::CreateShaderResourceView(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::XeHpc
