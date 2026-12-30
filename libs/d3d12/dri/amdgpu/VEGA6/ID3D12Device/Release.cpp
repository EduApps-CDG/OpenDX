// OpenDX DRI stub generator SHA-256: 147d670c397a296c2131d44abc46ea4b6f6c777f6359d0fc047b9b5c68e57b62
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Device::Release. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
