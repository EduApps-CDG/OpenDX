// OpenDX DRI stub generator SHA-256: b4e2915206832d83e03f41245abfd00e4fa86b94b3b644b3d2044c9b6d485940
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DDevice9Stub::SetFVF(native, format);
}

} // namespace odx::dri::d3d9::i915::IceLake
