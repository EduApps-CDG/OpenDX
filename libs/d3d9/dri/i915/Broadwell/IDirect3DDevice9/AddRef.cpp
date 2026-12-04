// OpenDX DRI stub generator SHA-256: c3cae317d66f71c48c098cb09ce3ec2eaa7d52c3ecaf22d2bf08cd5e0f9cd74a
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Broadwell
