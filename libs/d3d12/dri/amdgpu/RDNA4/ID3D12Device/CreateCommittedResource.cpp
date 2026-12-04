// OpenDX DRI stub generator SHA-256: 283d34b0375e38aafd3e876d7680c37e554e733ffc8beff71790c8fd3eeae953
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Device::CreateCommittedResource to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommittedResource(::ID3D12Device& receiver, const D3D12_HEAP_PROPERTIES * stubArg0, D3D12_HEAP_FLAGS stubArg1, const D3D12_RESOURCE_DESC * stubArg2, D3D12_RESOURCE_STATES stubArg3, const D3D12_CLEAR_VALUE * stubArg4, REFIID stubArg5, void ** stubArg6) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12DeviceStub::CreateCommittedResource(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
