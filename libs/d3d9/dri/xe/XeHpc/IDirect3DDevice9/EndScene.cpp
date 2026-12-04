// OpenDX DRI stub generator SHA-256: 45872683d1a2fedba3adf712a604c6ee7ed301306a1163ef01ab8d65f507fd19
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::xe::XeHpc
