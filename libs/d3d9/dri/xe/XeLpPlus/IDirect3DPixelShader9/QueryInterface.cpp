// OpenDX DRI stub generator SHA-256: 92250034ba72b0bff1b6fc27c8229c1a4c32826ba1e3c203a3e28e8714f3eca4
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DPixelShader9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3DPixelShader9Stub::QueryInterface(::IDirect3DPixelShader9& receiver, REFIID riid, void ** object) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DPixelShader9Stub::QueryInterface(receiver, riid, object);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
