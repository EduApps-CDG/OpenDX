// OpenDX DRI stub generator SHA-256: 5af166527aed205bd57035cbf27a49eb2d8cab55184ff9553e9080593779e0d2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::SetExceptionMode and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::SetExceptionMode(::ID3D11Device& receiver, unsigned int RaiseFlags) { //@stub
    std::fputs("Method ID3D11Device::SetExceptionMode not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
