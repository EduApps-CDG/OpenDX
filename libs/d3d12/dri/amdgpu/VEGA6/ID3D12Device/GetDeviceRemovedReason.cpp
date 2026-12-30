// OpenDX DRI stub generator SHA-256: f1456f3b0420c78f177245f1e0e40f553ffd4b75080b3fe8221c7a9a084479af
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Device::GetDeviceRemovedReason. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
