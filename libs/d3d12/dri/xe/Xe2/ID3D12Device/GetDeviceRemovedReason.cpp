// OpenDX DRI stub generator SHA-256: fd881a2dffcb998b6a9d1cf6fcddce76890f4e79a598a0dcbf9ebcfe533c575f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12DeviceStub::GetDeviceRemovedReason(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
