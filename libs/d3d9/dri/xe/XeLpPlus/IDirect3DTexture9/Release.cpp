// OpenDX DRI stub generator SHA-256: 3d292a02074a1cd513f345bde8bcf9efd0896a95864b25cff857cee89f5d9cd6
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
