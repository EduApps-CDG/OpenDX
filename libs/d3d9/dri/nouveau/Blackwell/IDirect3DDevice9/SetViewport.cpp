// OpenDX DRI stub generator SHA-256: 7b8ea6bbb422dfc622ee6f730f58a81b511da3fca7247759621f2892444ee44c
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::SetViewport to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetViewport(::IDirect3DDevice9& receiver, const D3DVIEWPORT9 * viewport) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::SetViewport(receiver, viewport);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
