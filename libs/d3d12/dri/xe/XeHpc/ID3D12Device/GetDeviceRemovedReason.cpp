// OpenDX DRI stub generator SHA-256: 0d501710f1f05a8652c14edf25f86f13fea00d814fdeb520d0027cfaa5b5bd13
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12DeviceStub::GetDeviceRemovedReason(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
