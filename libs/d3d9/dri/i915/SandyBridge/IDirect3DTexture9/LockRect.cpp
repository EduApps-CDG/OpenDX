// OpenDX DRI stub generator SHA-256: b87f423d676450e52462c358f0ff264b4082baeb7145e577f44977f52d44f917
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DTexture9::LockRect. */
HRESULT WINAPI IDirect3DTexture9Stub::LockRect(::IDirect3DTexture9& receiver, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_LockRect(receiver, level, locked, rect, flags);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
