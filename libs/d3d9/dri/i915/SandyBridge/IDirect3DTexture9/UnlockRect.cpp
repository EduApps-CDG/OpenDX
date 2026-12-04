// OpenDX DRI stub generator SHA-256: 6afe2df8306b9d593afe0d75eda5d4e2c02f87d30dcab0fc08505b73730c2e3c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DTexture9::UnlockRect. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::IDirect3DTexture9& receiver, unsigned int level) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_UnlockRect(receiver, level);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
