// OpenDX DRI stub generator SHA-256: c75076256b751db1326cd1c0da791b3d929e63df11a7258143982c48a1c9e55b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DDevice9::SetTexture. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTexture(::IDirect3DDevice9& receiver, unsigned long sampler, IDirect3DBaseTexture9 * texture) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetTexture(receiver, sampler, texture);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
