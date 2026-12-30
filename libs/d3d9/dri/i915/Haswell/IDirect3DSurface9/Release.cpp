// OpenDX DRI stub generator SHA-256: 2b327a79e9f1a780411135aca59b91db315fad87f00e881a777b649ac2007ce9
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Haswell
