// OpenDX DRI stub generator SHA-256: 1cdb5ed38d097a1651bb3bc846038b1ea4a8a58532b1f01c8a7bde19218cd3dc
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::GSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GSSetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader * pShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::GSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
