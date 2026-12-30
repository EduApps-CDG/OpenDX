// OpenDX DRI stub generator SHA-256: f6763efdc8c6057b45039cb0d15c98f1b74ceff48e420e1f40a655fa24f3a5b6
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Gen12
