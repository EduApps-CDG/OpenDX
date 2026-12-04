// OpenDX DRI stub generator SHA-256: cfb4af2889fdc613e4d3b49e4bea0467c20ae532cf3f3e2c8b96dd29e0ae31c9
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
