// OpenDX DRI stub generator SHA-256: 1a049c11c600b3560a4a15c5f8cf5f31c93b8648d8dd0359e232974a6e082042
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Device::CreateShaderResourceView. */
void ID3D12DeviceStub::CreateShaderResourceView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_SHADER_RESOURCE_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_CreateShaderResourceView(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
