// OpenDX DRI stub generator SHA-256: 31daa7881cc630e27abd45f108acdcd99d9011409868fda62cf083700cd1fc2c
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Gen12
