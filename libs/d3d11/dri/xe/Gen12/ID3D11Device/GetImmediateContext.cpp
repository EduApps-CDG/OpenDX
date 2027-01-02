// OpenDX DRI stub generator SHA-256: a36a2ac35ba16316d85bd7fb692d9638ba10d00d3ead9d01febf16d8c26053a5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::GetImmediateContext and returns a safe fallback. */
void WINAPI ID3D11DeviceStub::GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) { //@stub
    std::fputs("Method ID3D11Device::GetImmediateContext not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
