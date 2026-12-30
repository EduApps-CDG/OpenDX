// OpenDX DRI stub generator SHA-256: d0e54de53e569b3b6f76558fa2f04b7e773e398846691c8646441c4d00de66a5
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpc
