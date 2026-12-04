#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Implements IDirect3DDevice9::CreateTexture through the shared native operation. */
HRESULT WINAPI IDirect3DDevice9Stub::CreateTexture(::odx::dri::NativeCall<HRESULT> native, unsigned int width, unsigned int height, unsigned int levels, unsigned long usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 ** texture, HANDLE * sharedHandle) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method IDirect3DDevice9::CreateTexture not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (texture) *texture = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
