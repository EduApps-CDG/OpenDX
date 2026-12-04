// OpenDX DRI stub generator SHA-256: 50860480f18f777ba641d6a0f5664780f9d1937451c783fc5480d67ebd9a44bd
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::Clear to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Clear(::IDirect3DDevice9& receiver, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::Clear(receiver, Count, pRects, Flags, Color, Z, Stencil);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
