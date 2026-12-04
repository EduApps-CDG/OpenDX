// OpenDX DRI stub generator SHA-256: 32e2cb7372184632e2cfa68115c6a8614951f5b04da15e83705dcc42a989536e
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::SetRenderState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderState(::odx::dri::NativeCall<HRESULT> native, D3DRENDERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::SetRenderState(native, state, value);
}

} // namespace odx::dri::d3d9::xe::XeHpc
