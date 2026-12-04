// OpenDX DRI stub generator SHA-256: ab69d7f3e6459864a32e9e1359a9c82fb3b95328bbe955577538dc827fb8c131
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
