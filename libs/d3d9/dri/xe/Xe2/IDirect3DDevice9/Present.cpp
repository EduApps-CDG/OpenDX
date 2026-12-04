// OpenDX DRI stub generator SHA-256: 9b92d4441dd632224a43e70283d5d0c94c90f15414bf0f879d96a8aadd25acbf
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::Present to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Present(::IDirect3DDevice9& receiver, const RECT * pSourceRect, const RECT * pDestRect, GtkWidget * hDestWindowOverride, const void * pDirtyRegion) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::Present(receiver, pSourceRect, pDestRect, hDestWindowOverride, pDirtyRegion);
}

} // namespace odx::dri::d3d9::xe::Xe2
