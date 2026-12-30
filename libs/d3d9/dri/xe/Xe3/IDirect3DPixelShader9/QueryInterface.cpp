// OpenDX DRI stub generator SHA-256: 9d8798ab400c70226d4585526eb704bdcfcf6dffbc96f3d6ba087fed6904ee0f
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DPixelShader9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3DPixelShader9Stub::QueryInterface(::IDirect3DPixelShader9& receiver, REFIID riid, void ** object) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DPixelShader9Stub::QueryInterface(receiver, riid, object);
}

} // namespace odx::dri::d3d9::xe::Xe3
