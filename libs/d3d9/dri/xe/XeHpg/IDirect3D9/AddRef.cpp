// OpenDX DRI stub generator SHA-256: 3262f845e919c0ea1da6b7851281ea32e753eff205c70cb284caab09bdf4c19a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpg
