// OpenDX DRI stub generator SHA-256: c8c3b8aca84e40b4770b705592750c9265abde18cb5c89b48c4c3808cf5cb9d7
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DPixelShader9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3DPixelShader9Stub::QueryInterface(::IDirect3DPixelShader9& receiver, REFIID riid, void ** object) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DPixelShader9Stub::QueryInterface(receiver, riid, object);
}

} // namespace odx::dri::d3d9::xe::XeLpg
