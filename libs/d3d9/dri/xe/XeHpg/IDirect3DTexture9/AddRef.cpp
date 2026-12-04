// OpenDX DRI stub generator SHA-256: 58e5cfa5c20f785d3c66e23a6895ff1983b9a15616b7145e2b07d69f91ae6626
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::XeHpg
