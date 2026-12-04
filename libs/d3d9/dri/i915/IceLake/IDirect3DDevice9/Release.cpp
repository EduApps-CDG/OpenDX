// OpenDX DRI stub generator SHA-256: b6ba9d6e62fb592f922492be787d949cdca7d9fc951b296424e1c0248f7840a4
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::IceLake
