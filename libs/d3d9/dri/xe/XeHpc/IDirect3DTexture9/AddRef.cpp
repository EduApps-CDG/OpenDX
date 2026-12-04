// OpenDX DRI stub generator SHA-256: b1dd0e3ef60a19610b7927d72cd59e1f6f5d424e1a1dbf1fdd1069e516e4e3dc
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpc
