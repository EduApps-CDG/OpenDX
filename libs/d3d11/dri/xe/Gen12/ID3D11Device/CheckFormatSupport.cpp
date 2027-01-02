// OpenDX DRI stub generator SHA-256: b0026b42003565facc500ecc11efc4f2803574c3141868ae55dc3a10496e5274
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CheckFormatSupport and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CheckFormatSupport(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int * pFormatSupport) { //@stub
    std::fputs("Method ID3D11Device::CheckFormatSupport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
