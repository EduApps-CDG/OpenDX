// OpenDX DRI stub generator SHA-256: 3b1f5ff53c9a59bc4948a78d684280717f352630501b8ad64a2e13832606ea14
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory1::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory1Stub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
