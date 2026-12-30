// OpenDX DRI stub generator SHA-256: a4e5e97dae808dcf023291cc7e5f5411442ec74db8026e8b936f6d354cebc56c
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Skylake
