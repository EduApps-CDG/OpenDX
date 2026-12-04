// OpenDX DRI stub generator SHA-256: e28ae6d1561f458e7bb7557aff0c96a428dc62a8a8053682e44e855d9e450967
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::Gen12
