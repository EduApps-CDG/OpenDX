// OpenDX DRI stub generator SHA-256: 667adfa6e98079704bd9c77fcc2c48e46f6314d69cf5d24f6ad6aead19f067c8
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Device::CreateShaderResourceView to the previous GPU generation. */
void ID3D12DeviceStub::CreateShaderResourceView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_SHADER_RESOURCE_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::xe::Xe3::ID3D12DeviceStub::CreateShaderResourceView(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::Xe3p
