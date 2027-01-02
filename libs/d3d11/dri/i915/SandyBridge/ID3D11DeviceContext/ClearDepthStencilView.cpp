// OpenDX DRI stub generator SHA-256: bafaefe2b0bb4fd88b8b3fde40546280051abebd91c14f1c702e9c073f6dd456
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::ClearDepthStencilView. */
void WINAPI ID3D11DeviceContextStub::ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_ClearDepthStencilView(receiver, pDepthStencilView, ClearFlags, Depth, Stencil);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
