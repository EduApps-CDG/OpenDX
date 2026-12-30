// OpenDX DRI stub generator SHA-256: 46d1eea8c7b3ed6b9c76151a4c57943d8e557fda6f1f4886f309d095f4b0f53a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::SetVertexShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 * shader) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::SetVertexShader(receiver, shader);
}

} // namespace odx::dri::d3d9::xe::XeHpc
