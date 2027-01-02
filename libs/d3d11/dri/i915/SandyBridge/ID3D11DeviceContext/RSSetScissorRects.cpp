// OpenDX DRI stub generator SHA-256: 7d73d053708cb34ee36bf3f592fd8e472339394fdd6a7fc796c648f07478d970
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::RSSetScissorRects. */
void WINAPI ID3D11DeviceContextStub::RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_RSSetScissorRects(receiver, NumRects, pRects);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
