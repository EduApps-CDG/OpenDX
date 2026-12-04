// OpenDX DRI stub generator SHA-256: 7fb96e2572317635202a9080530f02a05aba4b520f4cecfa21f7954469b10f90
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DDevice9Stub::SetFVF(native, format);
}

} // namespace odx::dri::d3d9::i915::CannonLake
