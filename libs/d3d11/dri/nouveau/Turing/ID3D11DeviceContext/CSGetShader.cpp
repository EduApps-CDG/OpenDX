// OpenDX DRI stub generator SHA-256: 16a5b1cab332a04dc80cf5b94674e4f8188051d64e5fd72d96d39df308086d13
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::CSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSGetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader ** ppComputeShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
