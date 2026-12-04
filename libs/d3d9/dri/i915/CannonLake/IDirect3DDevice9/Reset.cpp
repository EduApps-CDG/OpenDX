// OpenDX DRI stub generator SHA-256: 81512859c3b625c3f5d814b718042c1f50f7abe413c41d68c225bbfe97f9908c
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DDevice9Stub::Reset(native, parameters);
}

} // namespace odx::dri::d3d9::i915::CannonLake
