// OpenDX DRI stub generator SHA-256: ecb2014395beddd405b61f70c8c8f309e0fe57dcf9b2d2157cc03d6cb38710aa
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DTexture9::LockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::LockRect(::IDirect3DTexture9& receiver, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DTexture9Stub::LockRect(receiver, level, locked, rect, flags);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
