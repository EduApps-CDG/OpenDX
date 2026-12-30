// OpenDX DRI stub generator SHA-256: f5bfb907f740cea14a906a58bb0db153bee8b446543059fe6f312e32d11abc23
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Device::GetDescriptorHandleIncrementSize. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::ID3D12Device& receiver, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_GetDescriptorHandleIncrementSize(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
