// OpenDX DRI stub generator SHA-256: ff03fe8b835b1e48c65f21aac9709394a97fdcf787d9d4e593148243fcc0017f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::Haswell
