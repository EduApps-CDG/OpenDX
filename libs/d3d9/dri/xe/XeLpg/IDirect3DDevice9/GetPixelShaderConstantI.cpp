// OpenDX DRI stub generator SHA-256: 669d5d6938013cd1151849382e67bd07ccc19aaade6eb9e776babfd85ddd46ca
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::GetPixelShaderConstantI to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantI(::IDirect3DDevice9& receiver, unsigned int first, int * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::GetPixelShaderConstantI(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::xe::XeLpg
