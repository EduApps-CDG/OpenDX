// OpenDX DRI stub generator SHA-256: 06ca2ed08b214833d740a000be7f15018ed558695dd1869ffffc8046c78a953c
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Broadwell
