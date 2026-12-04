// OpenDX DRI stub generator SHA-256: 711f2137efb50c3a37d99aa1db79da693fb131ee93048458757ce142ec72c09b
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DBaseTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::Haswell
