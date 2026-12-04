// OpenDX DRI stub generator SHA-256: 94d2158a83622dacf45d239a769062c1f59b6ba14fef54735d8ca2813df3072c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12DeviceStub::GetDeviceRemovedReason(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
