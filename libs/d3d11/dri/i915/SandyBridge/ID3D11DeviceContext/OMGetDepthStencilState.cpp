// OpenDX DRI stub generator SHA-256: fc1c30ab4a88add452caa8bc39394734c98b6f627192c09023a295bac2d5cf53
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::OMGetDepthStencilState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMGetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState ** ppDepthStencilState, unsigned int * pStencilRef) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMGetDepthStencilState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
