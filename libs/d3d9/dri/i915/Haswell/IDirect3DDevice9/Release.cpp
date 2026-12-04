// OpenDX DRI stub generator SHA-256: 3dece5ba7c9d9783a5ab58d1148031ed520f5a2c741f14966e43d777473bad53
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::Haswell
