// OpenDX DRI stub generator SHA-256: efe21ebacf995b568f17775265405697e129db12f81b3ceaa1ad9b1b3ef39233
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::CreateTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::CreateTexture(::IDirect3DDevice9& receiver, unsigned int width, unsigned int height, unsigned int levels, unsigned long usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 ** texture, HANDLE * sharedHandle) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::CreateTexture(receiver, width, height, levels, usage, format, pool, texture, sharedHandle);
}

} // namespace odx::dri::d3d9::i915::Broadwell
