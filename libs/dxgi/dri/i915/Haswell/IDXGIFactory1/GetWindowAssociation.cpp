// OpenDX DRI stub generator SHA-256: 5ea1cb861e5ff1acfe4adb140d9bddc12b90a037d9083d46b557fa37b7cab233
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory1::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetWindowAssociation(::IDXGIFactory1& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory1Stub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::Haswell
