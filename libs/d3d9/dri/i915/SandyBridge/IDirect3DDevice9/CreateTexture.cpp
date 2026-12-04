// OpenDX DRI stub generator SHA-256: 48210d5df2a6c94445f063ee1adbde7fcb21171b77ccbae335e8770ff6426ca3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DDevice9::CreateTexture. */
HRESULT WINAPI IDirect3DDevice9Stub::CreateTexture(::IDirect3DDevice9& receiver, unsigned int width, unsigned int height, unsigned int levels, unsigned long usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 ** texture, HANDLE * sharedHandle) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_CreateTexture(receiver, width, height, levels, usage, format, pool, texture, sharedHandle);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
