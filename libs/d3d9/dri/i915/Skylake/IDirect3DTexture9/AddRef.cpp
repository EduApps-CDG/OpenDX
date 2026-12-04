// OpenDX DRI stub generator SHA-256: bf7c1424bc319d79c1ee9864fe56816b600802713b6b151bac647f1d744c8b52
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::Skylake
