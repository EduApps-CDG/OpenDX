// OpenDX DRI stub generator SHA-256: edb26f846f2d1ccada27f4e9a800e543dcb7d81564ea2edc5b963ec18d03f17f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::IASetInputLayout and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetInputLayout not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
