// OpenDX DRI stub generator SHA-256: 07a0dddd919f2e806958ff8bb777cb03a860f1f731310e0a4f39ea108f19a2dd
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::GSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GSGetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader ** ppGeometryShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::GSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
