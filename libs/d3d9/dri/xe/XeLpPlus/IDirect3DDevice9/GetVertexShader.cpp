// OpenDX DRI stub generator SHA-256: 876f342284a57f373f184faa6cb9b335a107ca923922ed5b0f9298efe1732e6b
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::GetVertexShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::GetVertexShader(receiver, shader);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
