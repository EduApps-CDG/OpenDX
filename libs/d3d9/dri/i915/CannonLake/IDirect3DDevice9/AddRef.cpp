// OpenDX DRI stub generator SHA-256: c6f10c1179c88ac26c174ca41223ac95fec2ff4c234ffa48cd492afdfa15d4c3
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::CannonLake
