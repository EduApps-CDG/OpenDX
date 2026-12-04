// OpenDX DRI stub generator SHA-256: 23da7efce61b47bd0df5dc0e75af1d0ecbbdc756774e185945f1a670d34e8049
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::IDirect3DDevice9& receiver, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::Reset(receiver, parameters);
}

} // namespace odx::dri::d3d9::i915::Skylake
