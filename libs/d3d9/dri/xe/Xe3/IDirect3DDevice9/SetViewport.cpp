// OpenDX DRI stub generator SHA-256: 591ed5bc71eede4a121a2c5c6a81e19aa02d1d5fce214cdd2c30fbaecc280a62
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::SetViewport to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetViewport(::IDirect3DDevice9& receiver, const D3DVIEWPORT9 * viewport) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::SetViewport(receiver, viewport);
}

} // namespace odx::dri::d3d9::xe::Xe3
