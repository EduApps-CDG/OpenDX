// OpenDX DRI stub generator SHA-256: 55eb40476316866bb070a66939438ee520f9ebadb0a54cb1df0c55929cfc300e
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpg
