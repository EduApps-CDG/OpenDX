// OpenDX DRI stub generator SHA-256: 689cf2db0c5986750b5e24b98f3b1db69c32968c24ff956eb0737f8046315c55
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DTexture9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::odx::dri::NativeCall<HRESULT> native, unsigned int level) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DTexture9Stub::UnlockRect(native, level);
}

} // namespace odx::dri::d3d9::xe::Xe2
