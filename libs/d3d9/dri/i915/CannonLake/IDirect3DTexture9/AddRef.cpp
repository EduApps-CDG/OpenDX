// OpenDX DRI stub generator SHA-256: 9e94a92a7eb9fd4b94bd64540a87e2ce382e37018a397443bbeb76972d04af5a
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::CannonLake
