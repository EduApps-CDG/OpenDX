// OpenDX DRI stub generator SHA-256: 6146870b2e467a82af79d198657cd92f671f080bcf91e2c1c644a40851cb35f7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::SetExceptionMode and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::SetExceptionMode(::ID3D11Device& receiver, unsigned int RaiseFlags) { //@stub
    std::fputs("Method ID3D11Device::SetExceptionMode not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
