// OpenDX DRI stub generator SHA-256: e0c22661bf44a08dcabeb0170bc87273e413dc1225cdc45856f2143ffa8bf694
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpg
