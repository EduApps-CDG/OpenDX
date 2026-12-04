// OpenDX DRI stub generator SHA-256: f05f3e7e5aa57210ef0dcac69f5ad147b77d14eda5a30b77af20da1c5f0f46b8
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
