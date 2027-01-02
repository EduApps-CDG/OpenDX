// OpenDX DRI stub generator SHA-256: 8c12937a156fa512b365ba2e040b3b6f35c9a3cdeb6bb50c1406e3d98825d79a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::GetExceptionMode and returns a safe fallback. */
unsigned int WINAPI ID3D11DeviceStub::GetExceptionMode(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetExceptionMode not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
