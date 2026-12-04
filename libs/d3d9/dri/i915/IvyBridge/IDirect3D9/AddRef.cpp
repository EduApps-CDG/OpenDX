// OpenDX DRI stub generator SHA-256: e5d6b2043ed5573a81a8992a1ed714c793e38ca3a45109d1261e37e8c2ec9eb5
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
