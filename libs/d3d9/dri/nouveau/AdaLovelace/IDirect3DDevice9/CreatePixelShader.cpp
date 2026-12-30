// OpenDX DRI stub generator SHA-256: 5cba5104b4c21aed96be0298cc5b6352ccc25a054fb0c98da1edf19d3bd199ee
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::CreatePixelShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::CreatePixelShader(::IDirect3DDevice9& receiver, const unsigned long * tokens, IDirect3DPixelShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::CreatePixelShader(receiver, tokens, shader);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
