// OpenDX DRI stub generator SHA-256: edbd5eb09c6c0e15381a5578b5e239bb3a7ce3bc6ea5d80fbcb1e1b6f330dfd5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::CSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSGetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader ** ppComputeShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
