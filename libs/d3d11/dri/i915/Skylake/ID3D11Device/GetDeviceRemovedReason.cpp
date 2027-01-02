// OpenDX DRI stub generator SHA-256: 6e32886b51f667df132fdf81db56b5fed7383128fce0dbea4c9209709bee0889
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::GetDeviceRemovedReason(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
