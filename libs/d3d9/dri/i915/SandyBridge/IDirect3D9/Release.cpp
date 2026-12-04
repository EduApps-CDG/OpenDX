// OpenDX DRI stub generator SHA-256: a53e36fccb604f7def6add511fee8f4229ebc3037335d47194f863b603c71f26
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3D9::Release. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_Release(receiver);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
