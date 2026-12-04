// OpenDX DRI stub generator SHA-256: 9c9457671ca3135e68c52f48b9854ea6cec444a1cb6ea55ca1e1e542ebf1bd27
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::xe::XeHpg
