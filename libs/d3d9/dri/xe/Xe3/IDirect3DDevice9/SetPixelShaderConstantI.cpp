// OpenDX DRI stub generator SHA-256: 9b5a7fb059d8f86abb10cbc1728ec14bcfb10c9bc980fe6d1b31d1060d145074
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::SetPixelShaderConstantI to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantI(::IDirect3DDevice9& receiver, unsigned int first, const int * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::SetPixelShaderConstantI(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::xe::Xe3
