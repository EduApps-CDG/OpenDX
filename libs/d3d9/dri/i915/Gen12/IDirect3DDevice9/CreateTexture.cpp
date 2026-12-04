// OpenDX DRI stub generator SHA-256: 283dea41a6e75f6f261d2d8457b056657b5786d2823efade84b1a0486327c0ac
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::CreateTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::CreateTexture(::IDirect3DDevice9& receiver, unsigned int width, unsigned int height, unsigned int levels, unsigned long usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 ** texture, HANDLE * sharedHandle) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::CreateTexture(receiver, width, height, levels, usage, format, pool, texture, sharedHandle);
}

} // namespace odx::dri::d3d9::i915::Gen12
