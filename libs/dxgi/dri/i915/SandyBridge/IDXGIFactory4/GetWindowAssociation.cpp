// OpenDX DRI stub generator SHA-256: f423858eaba964350d41b6dd36dffd67fc0f315d34901c19ee76f0e1cea9934e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory4::GetWindowAssociation. */
HRESULT WINAPI IDXGIFactory4Stub::GetWindowAssociation(::IDXGIFactory4& receiver, GtkWidget ** stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
