// OpenDX DRI stub generator SHA-256: 4bbfc205a673ab5f5788182e732b22ac0bfac603e3d627b15447dc584e92a115
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::Present to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Present(::odx::dri::NativeCall<HRESULT> native, const RECT * pSourceRect, const RECT * pDestRect, GtkWidget * hDestWindowOverride, const void * pDirtyRegion) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::Present(native, pSourceRect, pDestRect, hDestWindowOverride, pDirtyRegion);
}

} // namespace odx::dri::d3d9::xe::Xe2
