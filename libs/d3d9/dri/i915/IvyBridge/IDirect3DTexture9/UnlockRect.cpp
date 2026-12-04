// OpenDX DRI stub generator SHA-256: 8f1e5e0d841631e45c908a023a2b4612bc31b8798ae55c63cf2e04be7cc1271e
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DTexture9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::odx::dri::NativeCall<HRESULT> native, unsigned int level) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DTexture9Stub::UnlockRect(native, level);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
