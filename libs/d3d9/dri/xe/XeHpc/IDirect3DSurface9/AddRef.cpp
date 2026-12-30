// OpenDX DRI stub generator SHA-256: c60977a93e1ac427e0828174333807138866be540f843681929b17d18cd32b23
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpc
