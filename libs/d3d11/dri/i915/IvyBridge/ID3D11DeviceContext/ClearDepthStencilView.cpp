// OpenDX DRI stub generator SHA-256: 3d1856b1a78236a22f75d8ddd1b0c07c55cedeb3565dba305ad55ab2b0fb4164
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::ClearDepthStencilView to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::ClearDepthStencilView(receiver, pDepthStencilView, ClearFlags, Depth, Stencil);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
