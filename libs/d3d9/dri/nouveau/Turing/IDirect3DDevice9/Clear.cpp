// OpenDX DRI stub generator SHA-256: 48d2f17c75ea91f20ff3831943d28cc9a998f1491508c8ea1c2f147133e11502
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DDevice9::Clear. */
HRESULT WINAPI IDirect3DDevice9Stub::Clear(::IDirect3DDevice9& receiver, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_Clear(receiver, Count, pRects, Flags, Color, Z, Stencil);
}

} // namespace odx::dri::d3d9::nouveau::Turing
