// OpenDX DRI stub generator SHA-256: cf96329597587451c719c757573271302e0428fa466d58e4ac9419ee28472c40
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Broadwell
