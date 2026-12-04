// OpenDX DRI stub generator SHA-256: ce4c047942a367dab3eb94f91e689a6726dc24bb6559f324bd61230b1f30b4e5
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpg
