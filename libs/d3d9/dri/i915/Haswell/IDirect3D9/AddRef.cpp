// OpenDX DRI stub generator SHA-256: 778df5b6a2c5f5f1b80f0e5d57978fb04effead6783d93de70c0c34076c84d9b
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::Haswell
