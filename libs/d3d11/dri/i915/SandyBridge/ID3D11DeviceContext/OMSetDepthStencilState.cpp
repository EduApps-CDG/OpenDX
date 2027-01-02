// OpenDX DRI stub generator SHA-256: 17253e5c3dbbd13bfc20065d0faeb0c25ba145696831c90646015d3fca38332f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::OMSetDepthStencilState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMSetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMSetDepthStencilState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
