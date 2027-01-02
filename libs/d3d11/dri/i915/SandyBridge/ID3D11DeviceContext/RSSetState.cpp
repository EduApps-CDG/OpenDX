// OpenDX DRI stub generator SHA-256: ef8a70a8a9550c6c8f9f64b01fa05206b684c92a8d11cd2d9656e6af1493e963
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::RSSetState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSSetState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
