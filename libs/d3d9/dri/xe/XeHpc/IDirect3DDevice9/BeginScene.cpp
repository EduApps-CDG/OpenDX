// OpenDX DRI stub generator SHA-256: 1b77629e85bdfdae9560fb14949f4d428e40e892c44ce9f5c06c918e9b92c212
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::BeginScene(native);
}

} // namespace odx::dri::d3d9::xe::XeHpc
