// OpenDX DRI stub generator SHA-256: 2c9f44ccb92acbcf8fe26a9f1198bfbdaec2eab29f326048b2c12607ccb1f3f4
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Skylake
