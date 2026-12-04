// OpenDX DRI stub generator SHA-256: d1610a024af828d867f0a04466684f93ee8dee668f6691c21fa76d8a5f80a63d
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
