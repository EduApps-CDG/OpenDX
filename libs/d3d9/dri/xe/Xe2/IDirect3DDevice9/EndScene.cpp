// OpenDX DRI stub generator SHA-256: 02263748dcfee7ae18d9252a0306ad45ed71528bed8d57042a4513cf18cae4b2
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::xe::Xe2
