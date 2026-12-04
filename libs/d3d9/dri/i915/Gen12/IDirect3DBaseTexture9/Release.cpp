// OpenDX DRI stub generator SHA-256: 4a5e179879bf5424c6af91f6e2ab818b97b9698a3a8d3d7c9b17cade4f134e49
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DBaseTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::Gen12
