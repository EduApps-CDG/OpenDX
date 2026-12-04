// OpenDX DRI stub generator SHA-256: 8e8b4aed23871e1730ac7c116ceaa975ffba8dd7d37b122ebfe7d70d8adc0fd8
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::CreateTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::CreateTexture(::odx::dri::NativeCall<HRESULT> native, unsigned int width, unsigned int height, unsigned int levels, unsigned long usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 ** texture, HANDLE * sharedHandle) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::CreateTexture(native, width, height, levels, usage, format, pool, texture, sharedHandle);
}

} // namespace odx::dri::d3d9::i915::Gen12
