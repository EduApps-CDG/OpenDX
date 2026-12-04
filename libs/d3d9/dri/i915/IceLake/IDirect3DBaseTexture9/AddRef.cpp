// OpenDX DRI stub generator SHA-256: 5d1fdd2d7ea19f0931d5b30d2a7f1ff46eccc58619c8a69119dd767787a3b719
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DBaseTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::IceLake
