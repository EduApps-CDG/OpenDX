// OpenDX DRI stub generator SHA-256: 9081c2ed93061ff9da655956c05a532d457d421553405effb3219413307a3e8a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::GetPixelShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::GetPixelShader(receiver, shader);
}

} // namespace odx::dri::d3d9::xe::Xe3
