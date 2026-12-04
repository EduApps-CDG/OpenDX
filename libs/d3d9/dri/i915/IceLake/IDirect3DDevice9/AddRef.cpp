// OpenDX DRI stub generator SHA-256: a1249667407dbc7f98f03f02e445445953a9bacab910a6509e1ea0f0e0c5b04f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::IceLake
