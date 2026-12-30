// OpenDX DRI stub generator SHA-256: 415abf4cfb54b10cf1bb1d7582155e1c6d0874b41848dea5fa573737069a8aa6
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::SetPixelShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 * shader) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::SetPixelShader(receiver, shader);
}

} // namespace odx::dri::d3d9::xe::Xe3
