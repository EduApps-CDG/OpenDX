// OpenDX DRI stub generator SHA-256: 3db0f8b7312c884faa8fd4c7917014921551bcc3f3c456b50d1285964f4ac937
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DTexture9::LockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::LockRect(::odx::dri::NativeCall<HRESULT> native, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DTexture9Stub::LockRect(native, level, locked, rect, flags);
}

} // namespace odx::dri::d3d9::xe::Xe3
