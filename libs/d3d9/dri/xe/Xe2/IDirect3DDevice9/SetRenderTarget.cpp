// OpenDX DRI stub generator SHA-256: f0105820db361d5b3c0b59ff488739d39989dddc1b75d169a75de2a3ae465faf
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::SetRenderTarget to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderTarget(::IDirect3DDevice9& receiver, unsigned long index, IDirect3DSurface9 * surface) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::SetRenderTarget(receiver, index, surface);
}

} // namespace odx::dri::d3d9::xe::Xe2
