// OpenDX DRI stub generator SHA-256: f969f03fd61583383e33e395672aa1bfa5204603f7cd35eba0da0d691dbb4c7e
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::SetTransform to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTransform(::odx::dri::NativeCall<HRESULT> native, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::SetTransform(native, state, matrix);
}

} // namespace odx::dri::d3d9::xe::Xe2
