// OpenDX DRI stub generator SHA-256: 28b73e8207606ff5d49202279064dede0031f68247356e1389bfd1db0689bb4a
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::i915::CannonLake
