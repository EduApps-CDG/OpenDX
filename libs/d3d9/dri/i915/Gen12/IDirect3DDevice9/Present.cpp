// OpenDX DRI stub generator SHA-256: 8554089f57401857cd90f1c948edad631e9bede0ed12f3054af6a78e4162e1da
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::Present to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Present(::odx::dri::NativeCall<HRESULT> native, const RECT * pSourceRect, const RECT * pDestRect, GtkWidget * hDestWindowOverride, const void * pDirtyRegion) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::Present(native, pSourceRect, pDestRect, hDestWindowOverride, pDirtyRegion);
}

} // namespace odx::dri::d3d9::i915::Gen12
