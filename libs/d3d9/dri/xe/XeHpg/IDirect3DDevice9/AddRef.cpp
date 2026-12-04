// OpenDX DRI stub generator SHA-256: 241e2e81c0c1411de1b9450ba728d0ca6c28fdfc059a8828ff331f76d0b71b8d
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DDevice9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpg
