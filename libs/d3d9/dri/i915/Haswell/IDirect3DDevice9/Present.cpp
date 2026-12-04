// OpenDX DRI stub generator SHA-256: 43174d02800ea3c25c83b44ade9ee37caa74a17b1b2ed7e509a4f2a54e53e1f2
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::Present to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Present(::IDirect3DDevice9& receiver, const RECT * pSourceRect, const RECT * pDestRect, GtkWidget * hDestWindowOverride, const void * pDirtyRegion) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::Present(receiver, pSourceRect, pDestRect, hDestWindowOverride, pDirtyRegion);
}

} // namespace odx::dri::d3d9::i915::Haswell
