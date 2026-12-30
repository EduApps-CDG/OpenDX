// OpenDX DRI stub generator SHA-256: b93e63fb61552c4c03b3b3ca372104379bde666b3f20af348fc9a06b21ee2f1b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Device::AddRef. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
