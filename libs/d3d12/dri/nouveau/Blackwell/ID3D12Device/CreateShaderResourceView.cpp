// OpenDX DRI stub generator SHA-256: bd0703ddeb767f1b13dc9743ffc343187e33a7bedcaa5d4e6d7249767a5fffde
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Device::CreateShaderResourceView to the previous GPU generation. */
void ID3D12DeviceStub::CreateShaderResourceView(::odx::dri::NativeCall<void> native, ID3D12Resource * stubArg0, const D3D12_SHADER_RESOURCE_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DeviceStub::CreateShaderResourceView(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
