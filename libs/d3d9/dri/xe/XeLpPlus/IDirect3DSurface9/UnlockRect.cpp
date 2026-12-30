// OpenDX DRI stub generator SHA-256: 51ef93fb1f085228ba7169c0b7a11411266797fcbeb5f5632faa92fbdcefd751
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DSurface9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DSurface9Stub::UnlockRect(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
