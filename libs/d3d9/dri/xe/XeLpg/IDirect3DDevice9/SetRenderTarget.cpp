// OpenDX DRI stub generator SHA-256: 667f489b35ad701d0c69bb49ea387856f358f922e0a33a8413a848b18ffd86ea
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::SetRenderTarget to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderTarget(::IDirect3DDevice9& receiver, unsigned long index, IDirect3DSurface9 * surface) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::SetRenderTarget(receiver, index, surface);
}

} // namespace odx::dri::d3d9::xe::XeLpg
