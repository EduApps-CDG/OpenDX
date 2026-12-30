// OpenDX DRI stub generator SHA-256: 159584bcd29a66de359533eb372d4388f2c1e447ffc9bf60c46d32c10cdd7129
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DPixelShader9::GetFunction to the previous GPU generation. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetFunction(::IDirect3DPixelShader9& receiver, void * data, unsigned int * size) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DPixelShader9Stub::GetFunction(receiver, data, size);
}

} // namespace odx::dri::d3d9::i915::CannonLake
