// OpenDX DRI stub generator SHA-256: efb36785f7e569614122efdba48abea519a47451eb283744ebc6b04558033e77
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::IceLake
