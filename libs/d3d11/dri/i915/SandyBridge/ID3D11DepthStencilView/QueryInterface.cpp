// OpenDX DRI stub generator SHA-256: cac09fd62ec7ddb978c80c770924d21d52e4eee1ed8b3c9ff4b659e2990b1de1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DepthStencilView::QueryInterface. */
HRESULT WINAPI ID3D11DepthStencilViewStub::QueryInterface(::ID3D11DepthStencilView& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
