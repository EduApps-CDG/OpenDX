// OpenDX DRI stub generator SHA-256: 1c9b3c6c5275290c1b6fdfaf7f0ad1392309481a4c7907e4a566fca66adbb3da
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3
