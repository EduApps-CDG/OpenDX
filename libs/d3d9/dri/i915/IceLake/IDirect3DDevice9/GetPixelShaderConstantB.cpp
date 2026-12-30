// OpenDX DRI stub generator SHA-256: 96457fed8344ed04542df33c3ad97c569e4a574b5802ffa22d1c2787ff73a650
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DDevice9::GetPixelShaderConstantB to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantB(::IDirect3DDevice9& receiver, unsigned int first, bool * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DDevice9Stub::GetPixelShaderConstantB(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::i915::IceLake
