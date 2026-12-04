// OpenDX DRI stub generator SHA-256: b8091daa7a569cf2268086ea9e4b46edcdc6ff48639bda376ad80165a59b1b4b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory1::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory1Stub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::CannonLake
