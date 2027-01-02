// OpenDX DRI stub generator SHA-256: 34be6857322905a08517dadaf570d170aeacbf3161b77aaf9029ff51d6ae1b31
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::VSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSGetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader ** ppVertexShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
