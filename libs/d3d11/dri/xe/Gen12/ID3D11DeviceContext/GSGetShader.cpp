// OpenDX DRI stub generator SHA-256: ad15ab9bfe87af07d6ff95cbf4d91ffe8ec4cc6a1d3694de2145ae06a92b490a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::GSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GSGetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader ** ppGeometryShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::GSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
