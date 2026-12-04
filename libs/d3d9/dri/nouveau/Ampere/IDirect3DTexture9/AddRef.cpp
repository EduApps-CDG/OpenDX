// OpenDX DRI stub generator SHA-256: 24c22a8485435c5a86565a18f2fdf3a06b124c422d6ccfc22cc9ffc0f980000c
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
