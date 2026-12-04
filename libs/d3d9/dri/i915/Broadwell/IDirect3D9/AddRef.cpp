// OpenDX DRI stub generator SHA-256: 508bb8f20fd6c5f0af13f401aae2e27e53141654bfa3f76122eb5d4b2f7c8d79
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Broadwell
