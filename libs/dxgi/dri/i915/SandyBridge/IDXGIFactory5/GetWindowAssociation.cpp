// OpenDX DRI stub generator SHA-256: e682d7343863d753d8eae9ccd2deb676030a0382b4e8d4eb12e2dcf3863b87ee
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory5::GetWindowAssociation. */
HRESULT WINAPI IDXGIFactory5Stub::GetWindowAssociation(::IDXGIFactory5& receiver, GtkWidget ** stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
