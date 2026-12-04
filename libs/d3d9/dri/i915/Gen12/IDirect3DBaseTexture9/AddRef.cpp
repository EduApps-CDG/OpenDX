// OpenDX DRI stub generator SHA-256: 888c013e838ab1030447d1589a5349fb076f7d1b36f4bffe3cc226be9a16645b
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DBaseTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Gen12
