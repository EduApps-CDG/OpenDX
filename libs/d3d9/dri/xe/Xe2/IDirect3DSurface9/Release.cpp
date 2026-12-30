// OpenDX DRI stub generator SHA-256: df643f2647ec3104ed60408762a8c7db04a592810e2da9dc11e3194109fdb696
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe2
