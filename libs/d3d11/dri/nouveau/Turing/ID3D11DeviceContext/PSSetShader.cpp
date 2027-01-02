// OpenDX DRI stub generator SHA-256: 91346891f2ba34dd7d2e892109e8b13f1bd31f1ff4549a263ba40ce01bc0a062
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::PSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSSetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader * pPixelShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
