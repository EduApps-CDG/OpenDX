// OpenDX DRI stub generator SHA-256: 83d407264829dc83ae75aab33ef3631a369a24cce496da06a51b53edf198b28e
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::SetViewport to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetViewport(::IDirect3DDevice9& receiver, const D3DVIEWPORT9 * viewport) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::SetViewport(receiver, viewport);
}

} // namespace odx::dri::d3d9::xe::XeHpc
