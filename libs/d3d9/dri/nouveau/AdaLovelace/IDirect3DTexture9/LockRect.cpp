// OpenDX DRI stub generator SHA-256: 39576643ddebe7eed7ea1895b1ee48cefbd4c62921ce25e82cc2e78dd80666e6
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DTexture9::LockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::LockRect(::IDirect3DTexture9& receiver, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DTexture9Stub::LockRect(receiver, level, locked, rect, flags);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
