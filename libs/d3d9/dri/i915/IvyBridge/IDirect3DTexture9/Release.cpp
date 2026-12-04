// OpenDX DRI stub generator SHA-256: 72cfcf0e6e2c2116bdc19949cb80ca9ffa1b1359fda374cc50ed04c75c7bd09b
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
