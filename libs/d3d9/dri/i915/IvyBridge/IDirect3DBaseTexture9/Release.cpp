// OpenDX DRI stub generator SHA-256: e05df8f844d5d9b293439023539005b212e553be9da513cebdef09e2bac2d537
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
