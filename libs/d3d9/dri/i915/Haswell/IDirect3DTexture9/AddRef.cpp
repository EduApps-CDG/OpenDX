// OpenDX DRI stub generator SHA-256: 2098608a46402e5a32550217803b218d2eaa3051dd04b3af2148600c3e372860
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Haswell
