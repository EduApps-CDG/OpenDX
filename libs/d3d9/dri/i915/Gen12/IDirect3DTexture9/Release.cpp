// OpenDX DRI stub generator SHA-256: 4c6c40aaffd1738095c5377497a18ee5e99c72dcac81a0d7bac803620dd8db70
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::Gen12
