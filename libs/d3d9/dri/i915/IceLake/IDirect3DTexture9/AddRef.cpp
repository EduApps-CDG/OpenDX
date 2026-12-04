// OpenDX DRI stub generator SHA-256: 37b57aa463ef874e9d62b3f2e4c51941c7a1a1848f9e6f4d808d16f08e27f9bc
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::IceLake
