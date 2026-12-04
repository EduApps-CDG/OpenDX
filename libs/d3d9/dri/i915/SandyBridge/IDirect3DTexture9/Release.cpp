// OpenDX DRI stub generator SHA-256: 2efe7c9abf0cf78ec69136727fe0e83271878b881ad2287ed14f72deea074f25
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DTexture9::Release. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_Release(receiver);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
