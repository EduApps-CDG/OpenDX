// OpenDX DRI stub generator SHA-256: 06201e903626cca1f044e209930098c795fb9f363a9b34a35330b8ce54b6c187
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DBaseTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::CannonLake
