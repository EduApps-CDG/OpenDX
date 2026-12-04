// OpenDX DRI stub generator SHA-256: edd8163b5f0523154789cbfe93fea07367b94069b8e3accec5fa2fa5ba1f7882
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DBaseTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
