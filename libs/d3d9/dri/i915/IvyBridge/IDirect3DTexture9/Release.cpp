// OpenDX DRI stub generator SHA-256: dce5805b517fb1719ce4c80195ba7a7374fc45ce006c7e025421d41e88442e93
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
