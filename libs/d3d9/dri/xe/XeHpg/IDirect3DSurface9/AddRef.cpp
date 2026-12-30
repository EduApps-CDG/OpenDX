// OpenDX DRI stub generator SHA-256: 2729ea1a6872b8890b1997389eeb3b6ec9f6ea6485302293b0c0c84e245eca93
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpg
