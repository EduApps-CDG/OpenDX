// OpenDX DRI stub generator SHA-256: adf31c60a526a220131f19a34617921af8e215cc2007cd7291a7a6e732d6cb3c
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::Reset(native, parameters);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
