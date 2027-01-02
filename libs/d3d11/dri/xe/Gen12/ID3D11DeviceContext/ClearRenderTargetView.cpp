// OpenDX DRI stub generator SHA-256: f43f68db6c9c8965af3bc469d63946bc74881e36c058b69e3735f871ceab6df1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::ClearRenderTargetView. */
void WINAPI ID3D11DeviceContextStub::ClearRenderTargetView(::ID3D11DeviceContext& receiver, ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_ClearRenderTargetView(receiver, pRenderTargetView, ColorRGBA);
}

} // namespace odx::dri::d3d11::xe::Gen12
