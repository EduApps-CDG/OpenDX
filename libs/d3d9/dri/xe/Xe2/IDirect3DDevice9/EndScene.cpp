// OpenDX DRI stub generator SHA-256: 9d8305995546ba66202ad52844e43238955c8cdbdd6e0eab755eb0df5b23976b
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe2
