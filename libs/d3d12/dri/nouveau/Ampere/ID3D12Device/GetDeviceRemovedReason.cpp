// OpenDX DRI stub generator SHA-256: d8a5ff2f6200bedcc2ad4db609792dfbfe2c30c2cca24245a5e42dddc85791e5
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12DeviceStub::GetDeviceRemovedReason(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
