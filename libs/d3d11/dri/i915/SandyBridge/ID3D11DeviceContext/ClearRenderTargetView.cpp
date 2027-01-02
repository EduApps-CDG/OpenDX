// OpenDX DRI stub generator SHA-256: cbbc0606854ec41b86a7e378c22f2d7a432bc03f069ba45e29b81072add9f881
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::ClearRenderTargetView. */
void WINAPI ID3D11DeviceContextStub::ClearRenderTargetView(::ID3D11DeviceContext& receiver, ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_ClearRenderTargetView(receiver, pRenderTargetView, ColorRGBA);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
