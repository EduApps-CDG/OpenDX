// OpenDX DRI stub generator SHA-256: f47458173e8be2dd1b871ff009cbe0faee8228982c60772b79e47df9dba8767d
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::SetRenderState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderState(::IDirect3DDevice9& receiver, D3DRENDERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::SetRenderState(receiver, state, value);
}

} // namespace odx::dri::d3d9::xe::Xe2
