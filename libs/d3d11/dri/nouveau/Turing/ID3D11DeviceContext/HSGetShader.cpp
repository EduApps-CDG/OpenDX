// OpenDX DRI stub generator SHA-256: fbf895b5fb84fc24bfd3e4aeb763aa2c5c13310354238daa68dfde3cc0317c2a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::HSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSGetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader ** ppHullShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
