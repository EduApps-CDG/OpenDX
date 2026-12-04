// OpenDX DRI stub generator SHA-256: e2eedb58e111bccad79ac8a735805173ce5411afd7f49940588f6a033a4e48d1
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::IceLake
