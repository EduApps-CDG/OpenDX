// OpenDX DRI stub generator SHA-256: 93152cef542027fd2dfcd8dfe503d5dc6f166e226ea7c852606ebedce05d1917
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::VSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSGetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader ** ppVertexShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
