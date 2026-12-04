// OpenDX DRI stub generator SHA-256: 836f1b53a3f11b4011a5bb9a9e8cd3276cf77c88fd2d65ebd6914416da01f3e0
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
