// OpenDX DRI stub generator SHA-256: a510594997d7ab6c4b1ce93f133e37360e845c1ccb2bc58dc365279dc0b9b4ac
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Broadwell
