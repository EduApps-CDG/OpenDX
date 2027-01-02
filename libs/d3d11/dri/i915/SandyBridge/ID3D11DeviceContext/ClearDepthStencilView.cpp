// OpenDX DRI stub generator SHA-256: 197a8e4e1c182a331234cd6655a549dfad9297dd900f16078fc5598f9fd93c7a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::ClearDepthStencilView and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearDepthStencilView not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
