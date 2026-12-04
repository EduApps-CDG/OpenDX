// OpenDX DRI stub generator SHA-256: 3758ab94b767541f2ebf99866dea8df643b8015b14bc03a7dd2438057223d2aa
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory5::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory5Stub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
