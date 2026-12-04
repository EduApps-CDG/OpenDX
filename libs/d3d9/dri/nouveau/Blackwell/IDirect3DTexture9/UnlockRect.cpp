// OpenDX DRI stub generator SHA-256: 3ba42da85c7bf80c2c54e76b0da8a6a44d64ad40a552d553e340540db3e4c796
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DTexture9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::IDirect3DTexture9& receiver, unsigned int level) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DTexture9Stub::UnlockRect(receiver, level);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
