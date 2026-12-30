// OpenDX DRI stub generator SHA-256: ba05ae41de9d27d667b55159a67e86c58a18cf27bcb54d413f4495ba35b9935d
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Broadwell
