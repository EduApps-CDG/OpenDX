// OpenDX DRI stub generator SHA-256: 591ad48cc3825d364c2cf835de23b809deac8e1511f141a49e890aaac249d870
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpg
