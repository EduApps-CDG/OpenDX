// OpenDX DRI stub generator SHA-256: 36645ac5a438ae74f5cce8d1ca73dacd5b0dc2e37f87e9babbc22fdefd08334c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory1::GetWindowAssociation. */
HRESULT WINAPI IDXGIFactory1Stub::GetWindowAssociation(::IDXGIFactory1& receiver, GtkWidget ** stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
