// OpenDX DRI stub generator SHA-256: a29672334525656601918386d1bd752c44b41a935fc278e1f52d221e2c9f89d4
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Broadwell
