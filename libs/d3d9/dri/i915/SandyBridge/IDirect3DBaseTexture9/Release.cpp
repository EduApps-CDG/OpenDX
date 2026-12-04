// OpenDX DRI stub generator SHA-256: 15cea363ed2fdf0d264095a022f40cb71dce2062dea74cd2c0c43e90ee5a1fa6
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DBaseTexture9::Release. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DBaseTexture9_Release(receiver);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
