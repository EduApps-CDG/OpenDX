// OpenDX DRI stub generator SHA-256: 7f8e0758524fbd3c2a67440964c25bca99cb63c0453f7c0f8207734887597922
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::IAGetInputLayout and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout ** ppInputLayout) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetInputLayout not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
