// OpenDX DRI stub generator SHA-256: 9697060bffa4e0c8c0f7844da7b6b4d058c98e91c4aeb8be409b4baef7d57321
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::SetViewport to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetViewport(::IDirect3DDevice9& receiver, const D3DVIEWPORT9 * viewport) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::SetViewport(receiver, viewport);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
