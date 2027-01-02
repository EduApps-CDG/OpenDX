// OpenDX DRI stub generator SHA-256: bc4f17eb25f224122badd73f12b36cb9796271ea2dc311ffa48ec6a05b2ab603
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::RSSetScissorRects and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSSetScissorRects not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
