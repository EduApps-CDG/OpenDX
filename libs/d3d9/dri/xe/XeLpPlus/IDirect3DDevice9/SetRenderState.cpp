// OpenDX DRI stub generator SHA-256: 1383e4eee8c79540a17c80d2b88e26d04f81d75e3d2a3fb1b0accb4e2c70bdb1
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::SetRenderState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderState(::odx::dri::NativeCall<HRESULT> native, D3DRENDERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::SetRenderState(native, state, value);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
