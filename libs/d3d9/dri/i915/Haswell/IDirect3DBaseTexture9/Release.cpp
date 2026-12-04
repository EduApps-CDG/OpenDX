// OpenDX DRI stub generator SHA-256: 0d58dc277723cd1c07f570067d3d4c733b066883b6e3489849e7a8292f77978c
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Haswell
