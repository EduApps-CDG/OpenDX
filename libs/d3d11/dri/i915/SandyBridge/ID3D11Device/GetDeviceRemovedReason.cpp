// OpenDX DRI stub generator SHA-256: 7ed451adf40df8150c5ca72419b61262a7f8c0bcf84fd75ddec8a9a750d8a75e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::GetDeviceRemovedReason and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::GetDeviceRemovedReason(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetDeviceRemovedReason not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
