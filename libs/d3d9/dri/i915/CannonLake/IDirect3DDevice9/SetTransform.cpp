// OpenDX DRI stub generator SHA-256: 83f286f518ad37c0757086a05dbd1f75b3603d3e64077a735352a07deb9cc122
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DDevice9::SetTransform to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTransform(::IDirect3DDevice9& receiver, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DDevice9Stub::SetTransform(receiver, state, matrix);
}

} // namespace odx::dri::d3d9::i915::CannonLake
