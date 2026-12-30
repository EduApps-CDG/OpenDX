// OpenDX DRI stub generator SHA-256: 4e6b796e40a0943765cf1f2c9d0206ec8cede5c8f5ba86222371d56f62040f20
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::GetPixelShaderConstantB to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantB(::IDirect3DDevice9& receiver, unsigned int first, bool * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::GetPixelShaderConstantB(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::i915::Gen12
