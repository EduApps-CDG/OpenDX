// OpenDX DRI stub generator SHA-256: 5ccc8582d2c599185ed19cf2f9dd076d7beae46da93b142e10c143b3b09d5678
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DPixelShader9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::AddRef(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DPixelShader9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::CannonLake
