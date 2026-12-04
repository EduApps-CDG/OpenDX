// OpenDX DRI stub generator SHA-256: 6776bef36d58cfe1ddcdfd3e3234b233b9b648fd4ea2f8a2802cebc68ede2f42
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIAdapter1::GetDesc1. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc1(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC1 * stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_GetDesc1(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
