// OpenDX DRI stub generator SHA-256: a62354388d28dcd57017a1eb8f501761e265cda1d9403dac3b7aabeaca26b187
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::CannonLake
