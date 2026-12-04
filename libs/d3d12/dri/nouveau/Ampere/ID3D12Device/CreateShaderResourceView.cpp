// OpenDX DRI stub generator SHA-256: 81a1f5d6744f8f937e45679081a425a15995e102113d1a32d7e7b9bcb0875250
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Device::CreateShaderResourceView to the previous GPU generation. */
void ID3D12DeviceStub::CreateShaderResourceView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_SHADER_RESOURCE_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::nouveau::Turing::ID3D12DeviceStub::CreateShaderResourceView(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
