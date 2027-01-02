// OpenDX DRI stub generator SHA-256: 308720bbfcd605dfc81970ed27925d2f566b25b31c64f424dd9d9db4e3c42d8f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::RSSetState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSSetState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
