// OpenDX DRI stub generator SHA-256: 1081a5afffdea5b01cf39a1ce415c436d9668c4701914090db0168b4948d20fb
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DPixelShader9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::AddRef(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DPixelShader9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::IceLake
