// OpenDX DRI stub generator SHA-256: ea3e04f58e350adbc29b40c4ff4b0e06b2074d666495047f13f172553ba68a8b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::GetDeviceRemovedReason and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::GetDeviceRemovedReason(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetDeviceRemovedReason not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
