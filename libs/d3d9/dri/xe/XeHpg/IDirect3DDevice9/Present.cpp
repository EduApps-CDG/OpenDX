// OpenDX DRI stub generator SHA-256: d156f9ea14ca7cf9e49a1be97c5c57b8a9569ec9e6f39c8020d1b1408479d613
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DDevice9::Present to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Present(::odx::dri::NativeCall<HRESULT> native, const RECT * pSourceRect, const RECT * pDestRect, GtkWidget * hDestWindowOverride, const void * pDirtyRegion) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DDevice9Stub::Present(native, pSourceRect, pDestRect, hDestWindowOverride, pDirtyRegion);
}

} // namespace odx::dri::d3d9::xe::XeHpg
