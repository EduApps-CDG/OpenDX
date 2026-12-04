// OpenDX DRI stub generator SHA-256: 8e127ecd58517d198b0c0dc5e1ca9a561d2ec55bd1984505bab006fa7e2987e0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DDevice9::Present. */
HRESULT WINAPI IDirect3DDevice9Stub::Present(::IDirect3DDevice9& receiver, const RECT * pSourceRect, const RECT * pDestRect, GtkWidget * hDestWindowOverride, const void * pDirtyRegion) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_Present(receiver, pSourceRect, pDestRect, hDestWindowOverride, pDirtyRegion);
}

} // namespace odx::dri::d3d9::xe::Gen12
