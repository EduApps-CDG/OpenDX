// OpenDX DRI stub generator SHA-256: a1de45c9e8aefc09ab5ac0a36dd8e2b9f6e9a6b59215840ee915b8406b823bd8
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DBaseTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::Broadwell
