// OpenDX DRI stub generator SHA-256: 04a86896b6a1ad565698bf2d0c5d989259d94f2546b0408431bf7f540f53c4d4
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
