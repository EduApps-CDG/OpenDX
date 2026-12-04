// OpenDX DRI stub generator SHA-256: 89c6cfdf66fcd574cf6178f3ba5e40e01daa9308ce0481f548ef5f3ef99b09a0
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Gen12
