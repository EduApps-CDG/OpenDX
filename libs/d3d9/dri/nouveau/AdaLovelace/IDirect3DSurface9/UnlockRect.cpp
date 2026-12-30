// OpenDX DRI stub generator SHA-256: e923ee95863a22cfe17b0c0c161c6248971e34bfb75ed02b2b140fb299df0515
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DSurface9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DSurface9Stub::UnlockRect(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
