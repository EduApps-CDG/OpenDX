// OpenDX DRI stub generator SHA-256: 59ceab5c62dbc4043d5c10f2d341bd3410e1bcc81c3a657deda4a28e04386970
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::RSSetScissorRects. */
void WINAPI ID3D11DeviceContextStub::RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_RSSetScissorRects(receiver, NumRects, pRects);
}

} // namespace odx::dri::d3d11::xe::Gen12
