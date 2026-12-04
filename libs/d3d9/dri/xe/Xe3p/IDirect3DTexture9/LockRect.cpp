// OpenDX DRI stub generator SHA-256: 59109ca93a4ee2d49e81357a7526aaa711d6f08ff4e4a7eb1ba25c5b13588c57
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DTexture9::LockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::LockRect(::odx::dri::NativeCall<HRESULT> native, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DTexture9Stub::LockRect(native, level, locked, rect, flags);
}

} // namespace odx::dri::d3d9::xe::Xe3p
