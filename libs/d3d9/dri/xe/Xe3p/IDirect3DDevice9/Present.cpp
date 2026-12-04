// OpenDX DRI stub generator SHA-256: e123cd78db5887fb30e604bd13ab09be1449423832874824967833450131e3ba
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::Present to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Present(::odx::dri::NativeCall<HRESULT> native, const RECT * pSourceRect, const RECT * pDestRect, GtkWidget * hDestWindowOverride, const void * pDirtyRegion) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::Present(native, pSourceRect, pDestRect, hDestWindowOverride, pDirtyRegion);
}

} // namespace odx::dri::d3d9::xe::Xe3p
