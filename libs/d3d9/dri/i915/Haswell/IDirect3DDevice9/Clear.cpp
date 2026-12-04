// OpenDX DRI stub generator SHA-256: cf813e892af3a00533a3f34e61d6346bc34a3be7997ab55b72f56984f8d445a6
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::Clear to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Clear(::IDirect3DDevice9& receiver, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::Clear(receiver, Count, pRects, Flags, Color, Z, Stencil);
}

} // namespace odx::dri::d3d9::i915::Haswell
