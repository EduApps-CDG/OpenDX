// OpenDX DRI stub generator SHA-256: 13bc0c0b740721f722cf710025a09bda250e5628ac26eebd352db1633c5f719c
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpg
