// OpenDX DRI stub generator SHA-256: a4f4210742216366326d9be6175e79e6e2412385018cb472afa7129e009991a8
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Gen12
