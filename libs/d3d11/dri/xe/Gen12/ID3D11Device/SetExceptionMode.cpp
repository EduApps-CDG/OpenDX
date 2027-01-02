// OpenDX DRI stub generator SHA-256: 0c7fab0416da1117bbf0786d23a0ce6027b743e448e57c146b064809a2c3dcf6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::SetExceptionMode and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::SetExceptionMode(::ID3D11Device& receiver, unsigned int RaiseFlags) { //@stub
    std::fputs("Method ID3D11Device::SetExceptionMode not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
