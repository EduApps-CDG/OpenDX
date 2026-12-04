// OpenDX DRI stub generator SHA-256: 514fe49c986ba7a04a66483847ab09a238e1b40985c13492e5746f997c939eba
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
