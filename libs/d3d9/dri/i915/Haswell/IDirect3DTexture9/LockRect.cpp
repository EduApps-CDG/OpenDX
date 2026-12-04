// OpenDX DRI stub generator SHA-256: a4a7d21beda4b7d7564602ad649e6040f1671d6f9d8ab550e59f907b5e68587f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DTexture9::LockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::LockRect(::IDirect3DTexture9& receiver, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DTexture9Stub::LockRect(receiver, level, locked, rect, flags);
}

} // namespace odx::dri::d3d9::i915::Haswell
