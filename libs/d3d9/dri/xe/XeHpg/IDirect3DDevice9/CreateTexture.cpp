// OpenDX DRI stub generator SHA-256: 705749ddb0e9c8af98a0a8cab51a9a5ed25ce38395bb679d2f7de05ac31781c1
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DDevice9::CreateTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::CreateTexture(::odx::dri::NativeCall<HRESULT> native, unsigned int width, unsigned int height, unsigned int levels, unsigned long usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 ** texture, HANDLE * sharedHandle) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DDevice9Stub::CreateTexture(native, width, height, levels, usage, format, pool, texture, sharedHandle);
}

} // namespace odx::dri::d3d9::xe::XeHpg
