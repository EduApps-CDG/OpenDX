// OpenDX DRI stub generator SHA-256: bee2397aa1e3cfc1952d3e4b50f12c26de1c5ddfbf4f048677442bcf1d44ed4f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::SetFVF(native, format);
}

} // namespace odx::dri::d3d9::i915::Gen12
