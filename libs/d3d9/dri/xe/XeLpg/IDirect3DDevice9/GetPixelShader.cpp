// OpenDX DRI stub generator SHA-256: c733be1bdd271d363227c3c5a4a8b124b7b6da5b32d62bbee155b38ba44954b1
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::GetPixelShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::GetPixelShader(receiver, shader);
}

} // namespace odx::dri::d3d9::xe::XeLpg
