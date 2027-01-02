// OpenDX DRI stub generator SHA-256: 7a97aae93eeb9d1c849cc661136b0df4d7f6a38b043b5964c8952da2fe2aa477
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::ClearDepthStencilView. */
void WINAPI ID3D11DeviceContextStub::ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_ClearDepthStencilView(receiver, pDepthStencilView, ClearFlags, Depth, Stencil);
}

} // namespace odx::dri::d3d11::nouveau::Turing
