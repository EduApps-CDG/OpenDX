// OpenDX DRI stub generator SHA-256: b9354c77e8dc4076aa7f07b26e6710a5d2735fb275ac98c03dbae551516c4391
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DTexture9::LockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::LockRect(::odx::dri::NativeCall<HRESULT> native, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DTexture9Stub::LockRect(native, level, locked, rect, flags);
}

} // namespace odx::dri::d3d9::xe::XeLpg
