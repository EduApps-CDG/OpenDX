// OpenDX DRI stub generator SHA-256: d05218d7b7d86710b5a011357631e33046fc61d6ca8d364797fc2a93928fc156
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::SetRenderState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderState(::odx::dri::NativeCall<HRESULT> native, D3DRENDERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::SetRenderState(native, state, value);
}

} // namespace odx::dri::d3d9::xe::Xe3p
