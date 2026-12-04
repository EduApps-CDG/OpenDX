// OpenDX DRI stub generator SHA-256: 50146999205e221d3f48cabf8134009ed188276c7fbc5a0b30f2f54c8be7cd42
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DTexture9::LockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::LockRect(::odx::dri::NativeCall<HRESULT> native, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DTexture9Stub::LockRect(native, level, locked, rect, flags);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
