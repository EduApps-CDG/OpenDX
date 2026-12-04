// OpenDX DRI stub generator SHA-256: d81521eb8d5a676820fdd4fc1744ca0683c6228f11c8cb95ea248408e861cb44
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
