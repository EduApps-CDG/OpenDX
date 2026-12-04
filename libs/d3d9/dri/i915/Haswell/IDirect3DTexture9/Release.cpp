// OpenDX DRI stub generator SHA-256: cd48b76e18d5d9bcee20568097d30bdfd20a1f4c2bc7fdc749b8352090a30e63
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::Haswell
