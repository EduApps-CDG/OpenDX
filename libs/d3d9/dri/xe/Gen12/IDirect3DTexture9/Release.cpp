// OpenDX DRI stub generator SHA-256: be431b79c9679d81c29774bd6e965156c3b6f67ab2e82c6fc19ffc7f7384568d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DTexture9::Release. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Gen12
