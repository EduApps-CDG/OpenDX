// OpenDX DRI stub generator SHA-256: 1acccf43171abbfd4f973aef4c771340734ce10cb063c1d333838e59e32af3da
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::GetDeviceRemovedReason and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::GetDeviceRemovedReason(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetDeviceRemovedReason not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
