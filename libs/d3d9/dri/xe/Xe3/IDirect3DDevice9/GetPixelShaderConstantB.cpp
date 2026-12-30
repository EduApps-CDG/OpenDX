// OpenDX DRI stub generator SHA-256: 8426cd529332cae87a7bafce055ad7c1976ad2474610dd16ca28eb5b00d317f9
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::GetPixelShaderConstantB to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantB(::IDirect3DDevice9& receiver, unsigned int first, bool * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::GetPixelShaderConstantB(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::xe::Xe3
