// OpenDX DRI stub generator SHA-256: 4449405c2fb9852c33edd028f708ecffbbbd9429f20e84ebaa33aaf8c3a3a678
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::IceLake
