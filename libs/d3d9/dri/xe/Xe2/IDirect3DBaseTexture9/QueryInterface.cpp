// OpenDX DRI stub generator SHA-256: f6804d8041d91d3ce3e4b23f51fa63c3d2e6b0142bd89a046aec64ee50be4b83
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DBaseTexture9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DBaseTexture9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DBaseTexture9Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::xe::Xe2
