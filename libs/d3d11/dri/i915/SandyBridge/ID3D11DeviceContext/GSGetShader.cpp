// OpenDX DRI stub generator SHA-256: ca54b0bc09fe66908645e07954a5338eecd719d4358d0247d714490d547d0099
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::GSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GSGetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader ** ppGeometryShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::GSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
