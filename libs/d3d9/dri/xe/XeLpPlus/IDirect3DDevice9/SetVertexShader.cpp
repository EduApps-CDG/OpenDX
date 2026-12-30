// OpenDX DRI stub generator SHA-256: 31321beaa3b31c0c37bb22056b4064d7f4bce82513506b6ec032624ae4989eb0
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::SetVertexShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 * shader) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::SetVertexShader(receiver, shader);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
