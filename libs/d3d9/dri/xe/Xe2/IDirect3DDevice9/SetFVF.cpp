// OpenDX DRI stub generator SHA-256: db5cd6aed170acb923e21126fde7fb81dec41053523570e2964c76030953aadb
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::SetFVF(native, format);
}

} // namespace odx::dri::d3d9::xe::Xe2
