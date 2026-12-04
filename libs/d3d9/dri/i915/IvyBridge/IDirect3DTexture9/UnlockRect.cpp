// OpenDX DRI stub generator SHA-256: 8c3d8cf01ec0ee822fa6a4edb251cb429294a761b4a455624ba06dd1c87783f0
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DTexture9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::IDirect3DTexture9& receiver, unsigned int level) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DTexture9Stub::UnlockRect(receiver, level);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
