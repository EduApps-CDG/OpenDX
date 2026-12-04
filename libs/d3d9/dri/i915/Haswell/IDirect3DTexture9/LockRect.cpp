// OpenDX DRI stub generator SHA-256: 8b9a4e23cc82f865cb00a58e7189094148eb4e29d3114a6e00f21cc60ad09808
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DTexture9::LockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::LockRect(::odx::dri::NativeCall<HRESULT> native, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DTexture9Stub::LockRect(native, level, locked, rect, flags);
}

} // namespace odx::dri::d3d9::i915::Haswell
