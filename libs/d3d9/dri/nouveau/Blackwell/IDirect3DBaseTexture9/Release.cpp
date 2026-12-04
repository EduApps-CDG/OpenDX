// OpenDX DRI stub generator SHA-256: 64767cb320ac8efb9bd2748a6821ec14d2b592089d76d08bd13327977090f807
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
