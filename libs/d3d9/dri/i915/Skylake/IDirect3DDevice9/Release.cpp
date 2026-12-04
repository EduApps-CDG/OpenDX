// OpenDX DRI stub generator SHA-256: b156fbd6868dab07abe197de695e596dbff7cc5bb08910affff6427e3c0e14ee
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Skylake
