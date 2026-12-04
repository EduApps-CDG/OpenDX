// OpenDX DRI stub generator SHA-256: 0634612310be27889b6c2d3fb39e37043453e89a59bbdc29060e23916e4bafae
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Device::Release. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
