// OpenDX DRI stub generator SHA-256: 3d490b188e167ddb581b8c672fd6128e371ce43f4248490df4205c447ae6d11d
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Skylake
