// OpenDX DRI stub generator SHA-256: 3b10bce80360b6aff67e853e3611a1eb47c54c440ce7337bbd26fb714409b66e
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
