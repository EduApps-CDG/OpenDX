// OpenDX DRI stub generator SHA-256: c4a97041ec0bf9ad164af84ba76344a300c8a632e43ca1c8e22fc9a3860afc54
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpg
