// OpenDX DRI stub generator SHA-256: f5df641c1ecae03847cbdc4ca0c8eec0876d9020882b9d885815bbecb31bb3b3
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory4::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory4Stub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::Gen12
