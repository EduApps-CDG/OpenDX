// OpenDX DRI stub generator SHA-256: 80a077a519699393377c52fad524c04f963181a02173215a055e4b66ad48119c
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::CreateTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::CreateTexture(::odx::dri::NativeCall<HRESULT> native, unsigned int width, unsigned int height, unsigned int levels, unsigned long usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 ** texture, HANDLE * sharedHandle) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::CreateTexture(native, width, height, levels, usage, format, pool, texture, sharedHandle);
}

} // namespace odx::dri::d3d9::xe::XeLpg
