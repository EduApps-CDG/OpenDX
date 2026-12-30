// OpenDX DRI stub generator SHA-256: 97da2151622a4c2cee0159baecb6354ac4ef319f8e37878151705fd25ab282c5
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::CreatePixelShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::CreatePixelShader(::IDirect3DDevice9& receiver, const unsigned long * tokens, IDirect3DPixelShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::CreatePixelShader(receiver, tokens, shader);
}

} // namespace odx::dri::d3d9::xe::XeHpc
