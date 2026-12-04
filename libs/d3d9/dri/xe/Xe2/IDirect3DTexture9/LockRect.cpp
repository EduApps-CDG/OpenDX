// OpenDX DRI stub generator SHA-256: b2e8f850dbac0670741f63779340cfb00281c61e684adc661fe79603ff473b5f
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DTexture9::LockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::LockRect(::IDirect3DTexture9& receiver, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DTexture9Stub::LockRect(receiver, level, locked, rect, flags);
}

} // namespace odx::dri::d3d9::xe::Xe2
