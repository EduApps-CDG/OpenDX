// OpenDX DRI stub generator SHA-256: f3b29cf350a2db4ff38e68ba7314d4cca3bb87875f6cd62c10a085b0997edda1
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::CreateTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::CreateTexture(::odx::dri::NativeCall<HRESULT> native, unsigned int width, unsigned int height, unsigned int levels, unsigned long usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 ** texture, HANDLE * sharedHandle) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::CreateTexture(native, width, height, levels, usage, format, pool, texture, sharedHandle);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
