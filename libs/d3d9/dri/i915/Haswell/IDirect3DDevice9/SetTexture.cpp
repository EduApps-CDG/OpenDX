// OpenDX DRI stub generator SHA-256: d9fed4bfb69c6bf2b243241aa048a0ef62b5b36e0564aed7b274a90f6b03c672
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::SetTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTexture(::IDirect3DDevice9& receiver, unsigned long sampler, IDirect3DBaseTexture9 * texture) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::SetTexture(receiver, sampler, texture);
}

} // namespace odx::dri::d3d9::i915::Haswell
