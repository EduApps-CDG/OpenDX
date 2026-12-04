// OpenDX DRI stub generator SHA-256: 30cd1ea245b5ac50357f5d726dca3181edf1bc541a9d15adae0f5be41a175712
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DDevice9::Release. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_Release(receiver);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
