// OpenDX DRI stub generator SHA-256: c008d7ed1ad9d59a9263628d984d71e686a9e02113670e6721e392cbacedaa70
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::IceLake
