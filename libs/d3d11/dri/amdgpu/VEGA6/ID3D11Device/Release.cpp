// OpenDX DRI stub generator SHA-256: b372c9fd27ba09285ef688b4b012853149388e485515dcc2517d5926cc3ceba6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
