// OpenDX DRI stub generator SHA-256: 52de51838ab4a2c7a1e666ac03476526faf1e09b3124deefd39f1328047dc4c7
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpg
