// OpenDX DRI stub generator SHA-256: a18c00e9997192f17ef54275bed4fc9cb72f077f1813a4bbf2bb5138bb49fb6a
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DBaseTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
