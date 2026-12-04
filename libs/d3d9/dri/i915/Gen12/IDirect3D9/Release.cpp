// OpenDX DRI stub generator SHA-256: 352148640dad8792e5ae07af5bb0c29095d5b80a8985ad4c4ccd882df01adba4
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Gen12
