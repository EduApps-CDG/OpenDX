// OpenDX DRI stub generator SHA-256: 21bc0ec464ff76e895bad2fab51f45ab6329135cea62d31fe33dc66f0c75c2ed
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::IceLake
