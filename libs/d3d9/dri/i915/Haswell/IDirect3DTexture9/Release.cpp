// OpenDX DRI stub generator SHA-256: d37f917f29534a22a2076bbac5a69af5803bb5417ac16cb98d617e6d30ce5a3f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Haswell
