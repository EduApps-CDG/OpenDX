// OpenDX DRI stub generator SHA-256: c697ade1a196d0d11f90b395fee9779fca0842aa2b4caf4f6f13612c87938333
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DPixelShader9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3DPixelShader9Stub::QueryInterface(::IDirect3DPixelShader9& receiver, REFIID riid, void ** object) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DPixelShader9Stub::QueryInterface(receiver, riid, object);
}

} // namespace odx::dri::d3d9::i915::CannonLake
