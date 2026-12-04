// OpenDX DRI stub generator SHA-256: 37f8e12bb301089b7b4dc16d57ab96177dc53577c5b68257e04297640c25d4dc
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Device::CreateCommittedResource. */
HRESULT ID3D12DeviceStub::CreateCommittedResource(::ID3D12Device& receiver, const D3D12_HEAP_PROPERTIES * stubArg0, D3D12_HEAP_FLAGS stubArg1, const D3D12_RESOURCE_DESC * stubArg2, D3D12_RESOURCE_STATES stubArg3, const D3D12_CLEAR_VALUE * stubArg4, REFIID stubArg5, void ** stubArg6) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_CreateCommittedResource(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
