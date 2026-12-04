// OpenDX DRI stub generator SHA-256: cfeae9e10f5f7a07392aa4c2bc4d4df116cfb66b4e407ce76c23be9007f904a4
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::SetFVF(native, format);
}

} // namespace odx::dri::d3d9::xe::XeHpc
