// OpenDX DRI stub generator SHA-256: 08be3344989719590218e9f8ed15d677178311868918bb144e6ff2fa208b76c9
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Haswell
