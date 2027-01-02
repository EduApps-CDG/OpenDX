// OpenDX DRI stub generator SHA-256: 285d14af3a259a711f2fd2f6cad69c5c8236fe28673ce863a38f3622cff4cdfb
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::GetDeviceRemovedReason and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::GetDeviceRemovedReason(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetDeviceRemovedReason not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
