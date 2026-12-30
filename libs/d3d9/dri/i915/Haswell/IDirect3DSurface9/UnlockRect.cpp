// OpenDX DRI stub generator SHA-256: 8c9fe9e2b3a4a41c74e825cde84c9ccfe5034f9174861b7dd2dcf5f15940b0ba
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DSurface9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DSurface9Stub::UnlockRect(receiver);
}

} // namespace odx::dri::d3d9::i915::Haswell
