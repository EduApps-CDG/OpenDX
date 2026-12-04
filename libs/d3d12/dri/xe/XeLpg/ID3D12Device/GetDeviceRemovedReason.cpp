// OpenDX DRI stub generator SHA-256: f48811df844fb92419792291414d78a96186ae7b7f89720d68f320fd5c89d2ed
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12DeviceStub::GetDeviceRemovedReason(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
