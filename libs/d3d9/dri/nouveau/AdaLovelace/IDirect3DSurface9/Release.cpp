// OpenDX DRI stub generator SHA-256: cb1d8a8bb5867c84c2f7c43edd53ac5ca96f058faf1942e913601d27ab0b1370
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
