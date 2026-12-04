// OpenDX DRI stub generator SHA-256: 70ecd8d96b05e0f2746baea421f8f6f421f9593d69d70519311409ae4a29bf31
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::Gen12
