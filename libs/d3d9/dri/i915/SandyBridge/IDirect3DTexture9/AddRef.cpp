// OpenDX DRI stub generator SHA-256: 7757c94329e3df7482ee0564c81fab99a654790a1525ee410ac6f9f622d63664
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DTexture9::AddRef. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
