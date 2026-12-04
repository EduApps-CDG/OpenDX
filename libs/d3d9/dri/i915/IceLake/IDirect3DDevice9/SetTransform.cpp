// OpenDX DRI stub generator SHA-256: 18b4aba136cca97fefbfe15c580011ebf26eecd2327459881117a3eba07391b7
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DDevice9::SetTransform to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTransform(::IDirect3DDevice9& receiver, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DDevice9Stub::SetTransform(receiver, state, matrix);
}

} // namespace odx::dri::d3d9::i915::IceLake
