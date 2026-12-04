// OpenDX DRI stub generator SHA-256: 30321f08b152b43a2b3682ef8a15b31860cfa18b1743bda885a719da65f64333
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DTexture9::Release. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Turing
