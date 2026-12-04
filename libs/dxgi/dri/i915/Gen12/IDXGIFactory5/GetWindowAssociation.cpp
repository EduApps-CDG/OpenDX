// OpenDX DRI stub generator SHA-256: 375d5c4be838483c69346c007e18009b127dbc446a25cf7e909529ed50de055f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory5::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetWindowAssociation(::IDXGIFactory5& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory5Stub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::Gen12
