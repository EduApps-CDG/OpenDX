// OpenDX DRI stub generator SHA-256: 190b0cbe47ddc0e5fa20416f2c4604d133448a87341cf830c19ff906a34546c5
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DSurface9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DSurface9Stub::UnlockRect(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe2
