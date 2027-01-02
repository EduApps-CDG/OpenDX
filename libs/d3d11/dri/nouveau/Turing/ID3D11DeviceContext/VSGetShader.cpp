// OpenDX DRI stub generator SHA-256: c0da3c811e6cbd527dc8b1ce5e30959a8371948ebe782e0803ff5f4903d6c2f4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::VSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSGetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader ** ppVertexShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
