// OpenDX DRI stub generator SHA-256: 80d837d284e7db695f646f755bb02bea6a56a52c1662cdade7f09a0a52ba2cd1
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
