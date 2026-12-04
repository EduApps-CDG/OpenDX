// OpenDX DRI stub generator SHA-256: 7f45f50269dc98b659ad8f65f486b2aac57fc5be3652c7e12d4d8335bcbc706f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory4::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory4Stub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
