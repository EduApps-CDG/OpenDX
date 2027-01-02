// OpenDX DRI stub generator SHA-256: 58a17b158d4024f1e6df892022356844233a507c0e3b1e3dae71ae91d749206b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::HSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSGetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader ** ppHullShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
