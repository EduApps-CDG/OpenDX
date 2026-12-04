// OpenDX DRI stub generator SHA-256: 2e065f32d8bb20b001a02f9ea639e6bc9605c1b8fb55ae5c533c387df81bbb4b
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DBaseTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
