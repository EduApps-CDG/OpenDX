// OpenDX DRI stub generator SHA-256: ba363131da6a0d82e28ccad844cb002befdda8f9c89a3308472b37f2c864ff1a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::ClearDepthStencilView. */
void WINAPI ID3D11DeviceContextStub::ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_ClearDepthStencilView(receiver, pDepthStencilView, ClearFlags, Depth, Stencil);
}

} // namespace odx::dri::d3d11::xe::Gen12
