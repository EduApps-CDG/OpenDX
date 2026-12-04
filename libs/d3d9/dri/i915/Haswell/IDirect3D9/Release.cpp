// OpenDX DRI stub generator SHA-256: 998e68575b6a395164456ca9ad59fb8770a8c1e2b48bf4f154b4a76e6a4d5763
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Haswell
