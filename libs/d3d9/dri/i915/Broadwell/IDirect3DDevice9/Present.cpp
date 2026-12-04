// OpenDX DRI stub generator SHA-256: 2452b821d3291d5feb54058f03bb132489f17721e771bf97c067953b328ac4ef
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::Present to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Present(::IDirect3DDevice9& receiver, const RECT * pSourceRect, const RECT * pDestRect, GtkWidget * hDestWindowOverride, const void * pDirtyRegion) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::Present(receiver, pSourceRect, pDestRect, hDestWindowOverride, pDirtyRegion);
}

} // namespace odx::dri::d3d9::i915::Broadwell
