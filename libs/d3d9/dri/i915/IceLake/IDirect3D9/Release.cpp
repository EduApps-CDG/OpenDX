// OpenDX DRI stub generator SHA-256: a323e4f7dd47e3e441b54827d45c216a09c890e7f2b9df591c37e3ea81620940
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::IceLake
