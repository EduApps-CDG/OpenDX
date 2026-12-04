// OpenDX DRI stub generator SHA-256: 31340b134050ba528e187b3fc2b42a17ab12c9f5d4191340ba1af9066986bcd9
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DBaseTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::Haswell
