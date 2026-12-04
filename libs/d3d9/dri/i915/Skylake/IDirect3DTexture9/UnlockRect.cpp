// OpenDX DRI stub generator SHA-256: 99b3e8b118b7d62b22eb976d878c2ffab3352fd135e56c5944093d82398e8e4f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DTexture9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::odx::dri::NativeCall<HRESULT> native, unsigned int level) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DTexture9Stub::UnlockRect(native, level);
}

} // namespace odx::dri::d3d9::i915::Skylake
