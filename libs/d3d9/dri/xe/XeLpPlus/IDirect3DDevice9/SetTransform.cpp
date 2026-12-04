// OpenDX DRI stub generator SHA-256: 297398a3bf53fbdb474c4ef87358075e420a4c253cfa855f7d848de0da6ee7d7
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::SetTransform to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTransform(::odx::dri::NativeCall<HRESULT> native, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::SetTransform(native, state, matrix);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
