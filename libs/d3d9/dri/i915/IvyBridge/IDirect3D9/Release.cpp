// OpenDX DRI stub generator SHA-256: 211e6b51f0ebf826741b92bccef1075037102eb4f606ecb19953a9fd2b1ead6a
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
