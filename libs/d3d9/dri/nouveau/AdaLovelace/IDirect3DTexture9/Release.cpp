// OpenDX DRI stub generator SHA-256: 038c835da8a8634b0bd0cd77ee9613cec946056e1bafa2123020e89726837dfa
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
