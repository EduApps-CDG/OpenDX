// OpenDX DRI stub generator SHA-256: 3482d0dc35a614906eaaaf91856ad5f6a195a43ad5976568ab17d521b0ed51d7
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DDevice9Stub::Reset(native, parameters);
}

} // namespace odx::dri::d3d9::i915::IceLake
