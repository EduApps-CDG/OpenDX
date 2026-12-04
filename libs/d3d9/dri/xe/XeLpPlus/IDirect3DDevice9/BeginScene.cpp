// OpenDX DRI stub generator SHA-256: 34998c613a477ddfa7e3d17e3cd0d14918ab63a3645e345420a37bced7e1298a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::BeginScene(native);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
