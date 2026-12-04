// OpenDX DRI stub generator SHA-256: 4613afcbe62784557ad39d27a9a18f72f354349d2230bf1db20e62a6ca00d5d6
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DBaseTexture9::Release. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DBaseTexture9_Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Turing
