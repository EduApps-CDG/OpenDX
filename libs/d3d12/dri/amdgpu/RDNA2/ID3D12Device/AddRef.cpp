// OpenDX DRI stub generator SHA-256: 58c748f3fcefa82dd4a0304bc94009e0f49e718df3a94afe3e27fa9b49683413
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Device::AddRef. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
